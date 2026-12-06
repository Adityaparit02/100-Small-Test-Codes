import java.util.Scanner;
public class LinearSearch {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Number of elements: ");
        int n = sc.nextInt();
        if (n <= 0) return;
        int[] a = new int[n];
        for (int i = 0; i < n; i++) a[i] = sc.nextInt();
        System.out.print("Search value: ");
        int key = sc.nextInt(), index = -1;
        for (int i = 0; i < n; i++) if (a[i] == key) { index = i; break; }
        System.out.println(index >= 0 ? "Found at index " + index : "Not found");
    }
}
