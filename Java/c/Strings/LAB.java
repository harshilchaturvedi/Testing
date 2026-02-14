class LAB
{
   
    LAB()
    {
        this(6);
        System.out.println("Default constructor");
    }
 
    
    LAB(int x)
    {
     
        this(65, 15);
        System.out.println("Second");
    }
 
    
    LAB(int x, int y)
    {
        System.out.println("Third");
    }

 
    public static void main(String args[])
    {
     System.out.println("Name = Harshil Chaturvedi\nSap id - 1000017831");
        LAB a = new LAB();
        
    }
}