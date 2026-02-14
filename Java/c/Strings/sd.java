class negativenumberexception extends Exception {

    public negativenumberexception(String str) {
        super(str);
    }
}

public class sd {
    static void validate(int no) throws negativenumberexception,ArithmeticException {
        if (no < 0) {
            throw new negativenumberexception("The no. is negative please enter again");

        } else {
            System.out.println("You can enter");
        }
    }

    public static void main(String[] args) {
        try {
            validate(-5);

            try {

                int b = 3 / 0;

                try {
                    int[] a = { 1, 2, 3, 4 };

                    System.out.println(a[4]);

                } catch (ArrayIndexOutOfBoundsException y) {
                    System.out.println("Index");
                }
            } catch (ArithmeticException r) {
                System.out.println("not ");
            }
        } catch (negativenumberexception e) {
            System.out.println("Cauht the exception");
            System.out.println("Exception" + e);
        }

    }
}