import tkinter as tk
from tkinter import ttk, scrolledtext, filedialog, messagebox
import subprocess
import os

class CompilerGUI:
    def __init__(self, root):
        self.root = root
        self.root.title("QuadStack Compiler")
        self.root.geometry("1000x800")
        
        # Create main frame
        main_frame = ttk.Frame(root)
        main_frame.pack(fill=tk.BOTH, expand=True, padx=10, pady=10)
        
        # Source code editor
        self.editor_frame = ttk.LabelFrame(main_frame, text="Source Code")
        self.editor_frame.pack(fill=tk.BOTH, expand=True, padx=5, pady=5)
        
        self.editor = scrolledtext.ScrolledText(self.editor_frame, wrap=tk.WORD, font=("Courier New", 12))
        self.editor.pack(fill=tk.BOTH, expand=True, padx=5, pady=5)
        
        # Button frame
        button_frame = ttk.Frame(main_frame)
        button_frame.pack(fill=tk.X, padx=5, pady=5)
        
        # Buttons
        self.open_button = ttk.Button(button_frame, text="Open File", command=self.open_file)
        self.open_button.pack(side=tk.LEFT, padx=5)
        
        self.save_button = ttk.Button(button_frame, text="Save File", command=self.save_file)
        self.save_button.pack(side=tk.LEFT, padx=5)
        
        self.compile_button = ttk.Button(button_frame, text="Compile", command=self.compile)
        self.compile_button.pack(side=tk.LEFT, padx=5)
        
        # Output notebook
        self.output_notebook = ttk.Notebook(main_frame)
        self.output_notebook.pack(fill=tk.BOTH, expand=True, padx=5, pady=5)
        
        # Compiler output tab
        self.compiler_output_frame = ttk.Frame(self.output_notebook)
        self.output_notebook.add(self.compiler_output_frame, text="Compiler Output")
        
        self.compiler_output = scrolledtext.ScrolledText(self.compiler_output_frame, wrap=tk.WORD, 
                                                         font=("Courier New", 10), height=10)
        self.compiler_output.pack(fill=tk.BOTH, expand=True, padx=5, pady=5)
        
        # Quadruples output tab
        self.quadruples_frame = ttk.Frame(self.output_notebook)
        self.output_notebook.add(self.quadruples_frame, text="Quadruples")
        
        self.quadruples_output = scrolledtext.ScrolledText(self.quadruples_frame, wrap=tk.WORD, 
                                                          font=("Courier New", 10), height=10)
        self.quadruples_output.pack(fill=tk.BOTH, expand=True, padx=5, pady=5)
        
        # Status bar
        self.status_var = tk.StringVar()
        self.status_var.set("Ready")
        self.status_bar = ttk.Label(main_frame, textvariable=self.status_var, relief=tk.SUNKEN, anchor=tk.W)
        self.status_bar.pack(fill=tk.X, padx=5, pady=5)
        
        # Current file path
        self.current_file = None
        
    def open_file(self):
        file_path = filedialog.askopenfilename(
            filetypes=[("Source Files", "*.c;*.txt"), ("All Files", "*.*")])
        
        if file_path:
            self.current_file = file_path
            with open(file_path, 'r') as file:
                self.editor.delete(1.0, tk.END)
                self.editor.insert(tk.END, file.read())
            
            self.status_var.set(f"Opened: {file_path}")
            self.root.title(f"QuadStack Compiler - {os.path.basename(file_path)}")
    
    def save_file(self):
        if self.current_file:
            with open(self.current_file, 'w') as file:
                file.write(self.editor.get(1.0, tk.END))
            self.status_var.set(f"Saved: {self.current_file}")
        else:
            self.save_file_as()
    
    def save_file_as(self):
        file_path = filedialog.asksaveasfilename(
            defaultextension=".c",
            filetypes=[("Source Files", "*.c;*.txt"), ("All Files", "*.*")])
        
        if file_path:
            self.current_file = file_path
            with open(file_path, 'w') as file:
                file.write(self.editor.get(1.0, tk.END))
            
            self.status_var.set(f"Saved: {file_path}")
            self.root.title(f"QuadStack Compiler - {os.path.basename(file_path)}")
    
    def compile(self):
        if self.current_file is None:
            messagebox.showerror("Error", "No file to compile. Please open or save a file first.")
            return
        
        # Save the current file
        self.save_file()
        
        # Clear outputs
        self.compiler_output.delete(1.0, tk.END)
        self.quadruples_output.delete(1.0, tk.END)
        
        # Run the compiler
        try:
            self.status_var.set("Compiling...")
            result = subprocess.run(
                ["./compiler", self.current_file], 
                capture_output=True, 
                text=True,
                cwd=os.path.dirname(os.path.abspath(__file__))
            )
            
            # Display compiler output
            self.compiler_output.insert(tk.END, result.stdout)
            if result.stderr:
                self.compiler_output.insert(tk.END, "\nERRORS:\n" + result.stderr)
                self.status_var.set("Compilation failed")
            else:
                self.status_var.set("Compilation successful")
            
            # Load and display quadruples output if successful
            quadruples_file = os.path.join(os.path.dirname(os.path.abspath(__file__)), "output.quad")
            if os.path.exists(quadruples_file):
                with open(quadruples_file, 'r') as file:
                    self.quadruples_output.insert(tk.END, file.read())
                self.output_notebook.select(1)  # Switch to quadruples tab
        
        except Exception as e:
            self.compiler_output.insert(tk.END, f"Error running compiler: {str(e)}")
            self.status_var.set("Error running compiler")

if __name__ == "__main__":
    root = tk.Tk()
    app = CompilerGUI(root)
    root.mainloop()