interface A {
   void beat();
}
interface B {
   void meat();
}
class C implements A, B {
   public void beat() {
      System.out.println("Interface A");
   }
   public void meat() {
      System.out.println("Interface B");
   }
}
public class Memo {
   public static void main(String args[]) {
      System.out.println("Name = Harshil Chaturvedi\nSap id - 1000017831");
      C a = new C();
      a.beat();
      a.meat();
   }
}