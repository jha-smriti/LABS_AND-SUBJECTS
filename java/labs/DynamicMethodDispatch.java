class Apple {
    public void show() {
        System.out.println("This is the show() method of Apple class.");
    }
}

class Banana extends Apple {
    public void show() {
        System.out.println("This is the show() method of Banana class.");
    }
}

class Cherry extends Apple {
    public void show() {
        System.out.println("This is the show() method of Cherry class.");
    }
}

public class DynamicMethodDispatch {
    public static void main(String[] args) {
        Apple apple = new Apple();
        Banana banana = new Banana();
        Cherry cherry = new Cherry();

        Apple obj;

        obj = apple;
        obj.show(); // Calls the show() method of Apple class

        obj = banana;
        obj.show(); // Calls the show() method of Banana class

        obj = cherry;
        obj.show(); // Calls the show() method of Cherry class
    }
}