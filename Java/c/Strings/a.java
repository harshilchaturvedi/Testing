import java.util.Scanner;
public class a
{
    public static void main(String args[])
    {
        System.out.print("as\n");
        Scanner sc = new Scanner(System.in);
        System.out.print("Inputting a number");
        int a = sc.nextInt();
        int c = ++a;
        System.out.println("Output is"+c);
        sc.close();
    }
}