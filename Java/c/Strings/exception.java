public class exception {
    public static void main(String[] args) {
        System.out.println("Name - HARSHIL CHATURVEDI");
        System.out.println("SAP id - 1000017831");
        try {
            int[] A = {1, 2, 3};
            int index = 5;
            int value = A[index];
        } catch (ArrayIndexOutOfBoundsException e) {
            
            System.out.println("Using printStackTrace():");
            e.printStackTrace();

            
            System.out.println("\nUsing toString():");
            System.out.println(e.toString());

            
            System.out.println("\nUsing getMessage():");
            System.out.println(e.getMessage());
        }
   }
}