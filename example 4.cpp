int main()
{
    Queue q(5);
    int sum = 0;

    q.enqueue(2);
    q.enqueue(4);
    q.enqueue(6);
    q.enqueue(8);

    while (!q.isEmpty())
    {
        sum = sum + q.dequeue();
    }

    cout << "Sum = " << sum;

    return 0;
}