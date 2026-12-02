int main()
{
    Queue q(5);

    q.enqueue(3);
    q.enqueue(6);
    q.enqueue(9);
    q.enqueue(12);

    q.dequeue();
    q.dequeue();

    if (q.isEmpty())
    {
        cout << "Queue is empty";
    }
    else
    {
        cout << "Queue is not empty";
    }

    return 0;
}