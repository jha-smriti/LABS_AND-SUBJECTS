// Custom exception classes
class HrsException extends Exception {
    public HrsException(String message) {
        super(message);
    }
}

class MinException extends Exception {
    public MinException(String message) {
        super(message);
    }
}

class SecException extends Exception {
    public SecException(String message) {
        super(message);
    }
}

// Time class with data members hours, minutes, seconds and user input method
class Time {
    private int hours;
    private int minutes;
    private int seconds;

    public void setTime(int hours, int minutes, int seconds) throws HrsException, MinException, SecException {
        if (hours < 0 || hours > 24) {
            throw new HrsException("hour is not greater than 0 and less than 24");
        }
        if (minutes < 0 || minutes > 60) {
            throw new MinException("minutes is not greater than 0 and less than 60");
        }
        if (seconds < 0 || seconds > 60) {
            throw new SecException("seconds is not greater than 0 and less than 60");
        }
        this.hours = hours;
        this.minutes = minutes;
        this.seconds = seconds;
    }

    public String toString() {
        return hours + ":" + minutes + ":" + seconds;
    }
}

// Main class to use the Time class and handle exceptions
public class forth {
    public static void main(String[] args) {
        java.util.Scanner scanner = new java.util.Scanner(System.in);
        Time time = new Time();

        try {
            System.out.print("Enter hours: ");
            int hours = scanner.nextInt();
            System.out.print("Enter minutes: ");
            int minutes = scanner.nextInt();
            System.out.print("Enter seconds: ");
            int seconds = scanner.nextInt();

            time.setTime(hours, minutes, seconds);
            System.out.println("Correct Time-> " + time.toString());
        } catch (HrsException | MinException | SecException e) {
            System.out.println("Caught the exception");
            System.out.println("Exception occurred: " + e.getClass().getSimpleName() + ": " + e.getMessage());
        }
    }
}
