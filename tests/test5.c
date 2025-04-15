
// Function to calculate factorial
int factorial(int n) {
    if (n <= 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

// Function to calculate the nth Fibonacci number
int fibonacci(int n) {
    if (n <= 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// Function to check if a number is prime
int isPrime(int num) {
    if (num <= 1) {
        return 0;  // Not prime
    }
    
    for (int i = 2; i * i <= num; i = i + 1) {
        if (num % i == 0) {
            return 0;  // Not prime
        }
    }
    
    return 1;  // Is prime
}

int main() {
    // Constants and variables
    // const int MAX_VALUE = 20;
    // const float PI = 3.14159;
    
    // int choice = 3;
    // int result;
    // float circleArea;
    
    // Switch statement to select calculation
    // switch (choice) {
    //     case 1:
    //         // Calculate factorial
    //         result = factorial(5);
    //         break;
    //     case 2:
    //         // Calculate Fibonacci
    //         result = fibonacci(10);
    //         break;
    //     case 3:
    //         // Calculate circle area
    //         circleArea = PI * 5.0 * 5.0;
    //         break;
    //     default:
    //         result = 0;
    // }
    
    // // Array to store results of calculations
    // int values[10];
    
    // // Populate array with factorials
    // for (int i = 0; i < 10; i = i + 1) {
    //     values[i] = factorial(i);
    // }
    
    // // Count prime numbers in a range
    // int primeCount = 0;
    // for (int i = 2; i <= MAX_VALUE; i = i + 1) {
    //     if (isPrime(i)) {
    //         primeCount = primeCount + 1;
    //     }
    // }
    
    // // Nested blocks with variable shadowing
    // {
    //     int result = primeCount * 10;
        
    //     if (result > 50) {
    //         int temp = result / 2;
    //         result = temp;
    //     }
    // }
    
    // // Final calculation combining multiple results
    // int finalResult = result + primeCount;
    
    // return finalResult;
}