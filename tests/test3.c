
int returnx(int x, int y)
{
    return x;
}

int main()
{
    int count;
    int sum;
    int sum2;
    int max;

    count = 1;
    sum = 0;
    max = 10;

    // Function call example
    count = returnx(count, max);

    // // While loop example
    while (count <= max)
    {
        sum = sum + count;

        // Nested if statement
        if (count < 5)
        {
            int temp;
            temp = count * 2;
            sum = sum + temp;
        }
        else
        {
            int temp;
            temp = count / 2;
            sum = sum - temp;
        }

        sum2 = count;
        count = count + 1;
    }

    // Another if statement
    if (sum > 50)
    {
        int result;
        result = sum;
    }
    else
    {
        int result;
        result = sum2 * 2;
    }
    return 0;
}