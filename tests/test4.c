
// Function definition
int calculateSum(int a, int b)
{
    return a + b;
}

int main()
{
    // Variables and constants
    int x;
    float y;
    const int MAX = 100;
    y = 20.5;
    if (10 > 5 && y < 30.0)
    {
        x = 10;
    }
    else
    {
        x = 10;
    }
    int result = calculateSum(x, 5);
    switch (x)
    {
    case 10:
        y = 10.5;
    case 20:
        y = 20.5;
    default:
        y = 0.0;
    }
    while (x < MAX)
    {
        x = x + 1;
    }
    for (int i = 0; i < 10; i = i + 1)
    {
        y = y + i;
    }

    // Repeat-until loop
    // repeat {
    //     y = y - 1.0;
    // } until (y < 10.0);

    // Switch statement

    return 0;
}
