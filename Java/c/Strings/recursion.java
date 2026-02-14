class facto
{
int fact(int ab)
{    int result ;
    if(ab == 1 )
    {
        return 0;
    }
     if(ab == 2 )
    {
        return 1;
    }
    result  = fact(ab-2) + fact(ab-1);

    return result;
}
}
class recursion{
    public static void main(String[] args) {
        facto s = new facto();
        System.out.println(s.fact(7));
    }
}