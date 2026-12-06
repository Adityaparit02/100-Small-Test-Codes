import java.util.Scanner;
public class Fibonacci {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Number of terms (1-90): ");
        int count = sc.nextInt();
        if (count < 1 || count > 90) return;
        long a = 0, b = 1;
        for (int i = 0; i < count; i++) {
            System.out.print(a + (i + 1 == count ? "\n" : " "));
            long next = a + b; a = b; b = next;
        }
    }
}
