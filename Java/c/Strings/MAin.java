abstract class Shape {
   int a, b;

   abstract void printarea(int x, int y);

}

class Circle extends Shape {
   void printarea(int a, int b) {
      double area = (22 * a * a) / 7;
      System.out.println("The area of the circle is " + area);
   }
}

class Rectangle extends Shape {
   void printarea(int a, int b) {
      // B is ignored
      double area = a * b;
      System.out.println("The area of the Rectangle is " + area);
   }
}

class Triangle extends Shape {
   void printarea(int a, int b) {
      double area = (a * b) / 2;
      System.out.println("The area of the Triangle is " + area);
   }
}

public class MAin {
   public static void main(String[] args) {
      System.out.println("Name = Harshil Chaturvedi\nSap id - 1000017831");
      Circle s1 = new Circle();
      Rectangle s2 = new Rectangle();
      Triangle s3 = new Triangle();
      s1.printarea(14, 7);
      s2.printarea(2, 4);
      s3.printarea(4, 6);
   }
}