import java.io.*;
import 

public class first {

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
 
        // Accepting student details
        System.out.println("Enter student details - RollNo, Name, Subject, Marks:");
        System.out.print("Roll No: ");
        int rollNo = scanner.nextInt();
        scanner.nextLine(); // Consume the newline character left by nextInt()

        System.out.print("Name: ");
        String name = scanner.nextLine();

        System.out.print("Subject: ");
        String subject = scanner.nextLine();

        System.out.print("Marks: ");
        int marks = scanner.nextInt();

        // Writing student details to a file
        System.out.print("Enter the name of the existing file to write student details: ");
        String fileName = scanner.next();

        try {
            FileWriter fileWriter = new FileWriter(fileName, true);
            BufferedWriter bufferedWriter = new BufferedWriter(fileWriter);

            // Writing student details to the file
            bufferedWriter.write(rollNo + "," + name + "," + subject + "," + marks);
            bufferedWriter.newLine();

            bufferedWriter.close();
            System.out.println("Student details written to the file successfully.");
        } catch (IOException e) {
            System.out.println("An error occurred while writing to the file.");
            e.printStackTrace();
        }

        // Reading and displaying the content of the file
        System.out.println("\nContents of the existing file:");
        try {
            FileReader fileReader = new FileReader(fileName);
            BufferedReader bufferedReader = new BufferedReader(fileReader);

            String line;
            while ((line = bufferedReader.readLine()) != null) {
                System.out.println(line);
            }

            bufferedReader.close();
        } catch (IOException e) {
            System.out.println("An error occurred while reading the file.");
            e.printStackTrace();
        }

        scanner.close();
    }
}