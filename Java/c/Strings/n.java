class person {
    private int age;
    private String name ;
    private String country;
     void setage(int a)
     {
        this.age =  a;
     }
     void setname(String b)
     {
        this.name =  b;
     }
      void setcountry(String b)
     {
        this.country =  b;
     }
      int getage()
     { return age;
        
     }
      String getname()
     { return name;
        
     }

      String getcountry()
     { return  country;
        
     }



}
public class n {
    public static void main(String[] args) {
        
      System.out.println("Name = Harshil Chaturvedi\nSap id - 1000017831");   
person sc = new person();
sc.setage(12);
System.out.println(sc.getage());
sc.setname("Rakesh");
System.out.println(sc.getname());
sc.setcountry("armenia");
System.out.println(sc.getcountry());
    }
}
