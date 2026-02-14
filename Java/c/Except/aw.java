class a{
    int i = 10;
    static void methodone()
    {
        System.out.println("AAA");
    }
}
class b extends a{
    int i =20;
    static void methodone()
    {
        System.out.println("bbb");
    }
}
public class aw
{public static void main(String[] args) {
    a ab =  new b();
ab.methodone();
}

}
