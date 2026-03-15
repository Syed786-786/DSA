class A{
    A(){
        System.out.println("constructor");
        // x=69;
    }
    static int x=10;
    static {
        System.out.println(x);
        System.out.println("static block 1");
        x=11;
    }
    {
        System.out.println("instance block 1");
        x=12;
    }
    static{
        System.out.println("static block 2");
        x=13;
    }
    {
        System.out.println("instance block 2");
        x=14;
    }
}

class B{
    static String s="B";
}

class C extends B{
    static String s="C";
}

public class Test {
    public static void main(String[] args) {
        B c = new C();
        System.out.println(c.s);
    }
}