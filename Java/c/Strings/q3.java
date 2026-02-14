public class q3 {

    public static void main(String[] args) {
        String str1 = "Harshil";
        String str2 = "Rakesh";
        String str3 = "Rajesh";
        System.out.println("Name - HARSHIL CHATURVEDI");
        System.out.println("SAP id - 1000017831");

        System.out.println("Character at index 1 in str1: " + str1.charAt(1));

        System.out.println("str1 equals to str2: " + str1.equals(str2));

        System.out.println("Length of str1: " + str1.length());

        System.out.println("str1 in lowercase: " + str1.toLowerCase());

        System.out.println("str2 in uppercase: " + str2.toUpperCase());

        System.out.println("str1 equals to str2 (ignore case): " + str1.equalsIgnoreCase(str2));

        System.out.println("Comparison of str1 and str3: " + str1.compareTo(str3));
    }
}
