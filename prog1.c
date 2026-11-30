package pro1;

import java.util.Scanner;

public class CumulativeMarksSheet {
    public static void main(String[] args) {

        Scanner scanner = new Scanner(System.in);

        // Read the number of students and subjects
        System.out.print("Enter the number of students (N): ");
        int n = scanner.nextInt();

        System.out.print("Enter the number of subjects (M): ");
        int m = scanner.nextInt();

        // Initialize 2D arrays for Test 1, Test 2, and the Cumulative Total
        int[][] test1 = new int[n][m];
        int[][] test2 = new int[n][m];
        int[][] cumulativeMarks = new int[n][m];

        // Input marks for Test 1
        System.out.println("\n--- Enter Marks for Test 1 ---");

        for (int i = 0; i < n; i++) {
            System.out.println("For Student " + (i + 1) + ":");

            for (int j = 0; j < m; j++) {
                System.out.print(" Subject " + (j + 1) + ": ");
                test1[i][j] = scanner.nextInt();
            }
        }

        // Input marks for Test 2
        System.out.println("\n--- Enter Marks for Test 2 ---");

        for (int i = 0; i < n; i++) {
            System.out.println("For Student " + (i + 1) + ":");

            for (int j = 0; j < m; j++) {
                System.out.print(" Subject " + (j + 1) + ": ");
                test2[i][j] = scanner.nextInt();
            }
        }

        // Compute the combined total score using 2D array addition
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                cumulativeMarks[i][j] = test1[i][j] + test2[i][j];
            }
        }

        // Print the resulting cumulative marks sheet
        System.out.println("\n=============================================");
        System.out.println("          CUMULATIVE MARKS SHEET ");
        System.out.println("=============================================");

        // Print header for subjects
        System.out.print("Student\t\t");

        for (int j = 0; j < m; j++) {
            System.out.print("Sub " + (j + 1) + "\t");
        }

        System.out.println("\n ");

        // Print each student's cumulative marks
        for (int i = 0; i < n; i++) {
            System.out.print("Student " + (i + 1) + "\t");

            for (int j = 0; j < m; j++) {
                System.out.print(cumulativeMarks[i][j] + "\t");
            }

            System.out.println();
        }

        System.out.println("=============================================");

        scanner.close();
    }