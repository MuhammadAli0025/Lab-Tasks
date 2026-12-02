int main()
{
    Queue q(5);

    for (int i = 10; i <= 40; i += 10)
    {
        q.enqueue(i);
    }

    while (!q.isEmpty())
    {
        cout << q.dequeue() << " ";
    }

    return 0;
}