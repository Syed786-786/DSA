public class CrazyCode {

    static int x = 10;
    static int y = 20;
    
    static {
        System.out.println("Static block 1");
        x = 50;
        y = 60;
    }
    
    {
        System.out.println("Instance block 1");
        x = 100;
    }

    static {
        System.out.println("Static block 2");
        y = 120;
    }

    public CrazyCode() {
        System.out.println("Constructor");
        x = 150;
        y = 180;
    }
    
    static void staticMethod() {
        System.out.println("Static method");
        x = 200;
    }

    public void instanceMethod() {
        System.out.println("Instance method");
        x = 250;
    }

    public static void main(String[] args) {
        System.out.println("Main method");
        CrazyCode obj1 = new CrazyCode();  // Creating the first object
        obj1.instanceMethod();  // Calling instance method
        staticMethod();  // Calling static method
        CrazyCode obj2 = new CrazyCode();  // Creating second object
        System.out.println(CrazyCode.x);
        System.out.println(CrazyCode.y);
    }
}
