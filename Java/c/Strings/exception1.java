public class exception1 {
    public static void main(String[] args) {
        System.out.println("Name - HARSHIL CHATURVEDI");
        System.out.println("SAP id - 1000017831");
        try {

            int a = 101, b = 0;
            int result = a / b;
        } catch (ArithmeticException e) {
            System.out.println("Arithmetic Exception - Division by zero is not allowed");
        }

        try {

            String str = null;
            int length = str.length();
        } catch (NullPointerException e) {
            System.out.println("NullPointerException caught - Attempt to access length of a null string");
        }

        try {

            int[] A = { 1, 2, 3 };
            int index = 5;
            int value = A[index];
        } catch (ArrayIndexOutOfBoundsException e) {
            System.out.println("ArrayIndexOutOfBoundsException caught: Index is out of bounds");
        }
    }
}