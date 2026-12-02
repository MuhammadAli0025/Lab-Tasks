int main()
{
    Queue q(5);

    for (int i = 1; i <= 8; i++)
    {
        if (i % 2 == 0)
        {
            q.enqueue(i);
        }
    }

    while (!q.isEmpty())
    {
        cout << q.dequeue() << " ";
    }

    return 0;
}