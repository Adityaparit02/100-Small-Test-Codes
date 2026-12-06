import java.util.Scanner;
public class ArrayLargest {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Number of elements: ");
        int n = sc.nextInt();
        if (n <= 0) return;
        int largest = Integer.MIN_VALUE;
        for (int i = 0; i < n; i++) largest = Math.max(largest, sc.nextInt());
        System.out.println("Largest = " + largest);
    }
}
