static int count_disorder(t_stack *stack)
{
    t_stack *current;
    t_stack *compare;
    int     disorder_count;

    current = stack;
    disorder_count = 0;
    while (current)
    {
        compare = current->next;
        while (compare)
        {
            if (current->value > compare->value)
                disorder_count++;
            compare = compare->next;
        }
        current = current->next;
    }
    return (disorder_count);
}
double disorder(t_stack *stack)
{
    int     disorder_count;
    int     total_pairs;
    int     size;

    size = stack_size(stack);
    if (size < 2)
        return (0.0);
    total_pairs = (size * (size - 1)) / 2;
    disorder_count = count_disorder(stack);
    return ((double)disorder_count / total_pairs) * 100;
}