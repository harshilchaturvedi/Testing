class a {
    a() {
        System.out.println("a's Constructor");
    }
}

class b extends a {
    b() {
        System.out.println("B's Constructor");
    }
}

public class cona {
    public static void main(String[] args) {
        b bc = new b();

    }
}
