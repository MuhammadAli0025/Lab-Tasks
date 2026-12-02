int main()
{
    Queue q(4);

    q.enqueue(5);
    q.enqueue(10);
    q.enqueue(15);

    cout << q.dequeue() << " ";
    cout << q.dequeue() << " ";

    q.enqueue(20);

    return 0;
}