class a {
    void show() {
        System.out.println("Parent's show");
    }
}

class b extends a {
    @Override
    void show() {
        System.out.println("Child's show");
    }
}

class c extends a {
    @Override
    void show() {
        System.out.println("GrandChild's show");
    }
}

public class override {
    public static void main(String[] args) {
        System.out.println("Name = Harshil Chaturvedi\nSap id - 1000017831");
        a sc = new a();
        b sd = new b();
        c se = new c();
        sc.show();
        sd.show();
        se.show();
    }
}
