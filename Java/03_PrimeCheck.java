import java.util.Scanner;
public class PrimeCheck {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter an integer: ");
        int n = sc.nextInt();
        boolean prime = n >= 2;
        for (int i = 2; prime && i <= n / i; i++)
            if (n % i == 0) prime = false;
        System.out.println(prime ? "Prime" : "Not prime");
    }
}
