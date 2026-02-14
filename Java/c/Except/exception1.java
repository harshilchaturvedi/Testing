public class exception1 {
    public static void main(String[] args) {
        try {
            int a = 1, b = 0, c = 3;
           
            try 
            {
                int[] ab = new int[] { 1, 2, 3, 4 };
                int[] ac = { 1, 2, 3, 4, 45 };
                System.out.println(ab[10]);
                System.out.println("This is test 2");
            } catch (ArrayIndexOutOfBoundsException r) 
            {
                System.out.println("AIOOB" + r);
            }
            c = a / b;
            System.out.println(c);
            System.out.println("This is test 1");
        } catch (ArithmeticException e) {
            System.out.println("Arithmatic Exception" + e);
        }
    }
}