int findMax(int x, int y)
{
    return x; 
}

int main()
{
    int a;
    int b;
    int max;
    float average;

    a = 15;
    b = 27;

    max = findMax(a, b);

    average = (a + b) / max; // Use 2.0 to ensure floating-point division
    
    return 0;
}