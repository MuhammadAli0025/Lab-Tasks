int main()
{
    Queue q(6);

    for (int i = 1; i <= 5; i++)
    {
        q.enqueue(i * i);
    }

    q.enqueue(36);

    while (!q.isEmpty())
    {
        cout << q.dequeue() << " ";
    }

    return 0;
}