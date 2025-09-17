abstract class Animals {
    public abstract void cats();
    public abstract void dogs();
}

class Cats extends Animals {
    //Override
    public void cats() {
        System.out.println("Cats meow");
    }

    //Override
    public void dogs() {
        // This method is not implemented in the Cats class
        // as it is not relevant for cats.
    }
}

class Dogs extends Animals {
    //Override
    public void cats() {
        // This method is not implemented in the Dogs class
        // as it is not relevant for dogs.
    }

    //override
    public void dogs() {
        System.out.println("Dogs bark");
    }
}

public class a {
    public static void main(String[] args) {
        Cats cat = new Cats();
        cat.cats(); // Output: Cats meow

        Dogs dog = new Dogs();
        dog.dogs(); // Output: Dogs bark
    }
}
