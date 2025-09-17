import java.util.Scanner;

class CounterThread extends Thread {
    private int startValue;
    private int endValue;

    public CounterThread(int start, int end) {
        startValue = start;
        endValue = end;
    }

    
    public void run() {
        for (int i = startValue; i <= endValue; i++) {
            System.out.println(getName() + ": " + i);

            try {
                Thread.sleep(10);
            } catch (InterruptedException e) {
                e.printStackTrace();
            }
        }
    }
}

public class Main {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Enter the name of the thread: ");
        String threadName = scanner.nextLine();

        System.out.print("Enter the start value: ");
        int startValue = scanner.nextInt();

        System.out.print("Enter the end value: ");
        int endValue = scanner.nextInt();

        CounterThread counterThread = new CounterThread(startValue, endValue);
        counterThread.setName(threadName);
        counterThread.start();

        scanner.close();
    }
}