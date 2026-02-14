import java.util.Scanner;

public class LargestAmongThree {
    public static void main(String[] args) {
        System.out.println("HarshilChaturvedi");
        Scanner input = new Scanner(System.in);
        System.out.print("Enter the first number: ");
        double num1 = input.nextDouble();
        System.out.print("Enter the second number: ");
        double num2 = input.nextDouble();
        System.out.print("Enter the third number: ");
        double num3 = input.nextDouble();
        double largest = findLargest(num1, num2, num3);
        System.out.println("The largest number among " + num1 + ", " + num2 + ", and " + num3 + " is " + largest);
        input.close();
    }

public static double findLargest(double num1, double num2, double num3) { double largest = num1;	if (num2 > largest) {	largest = num2;
}
if (num3 > largest) { largest = num3;
}
return largest;
}
