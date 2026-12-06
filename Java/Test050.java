import java.util.*;
import java.io.*;
public class Test050 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  int n=sc.nextInt(); int[] a=new int[n]; for(int i=0;i<n;i++)a[i]=sc.nextInt(); Arrays.sort(a); int k=Integer.MIN_VALUE; for(int i=n-2;i>=0;i--)if(a[i]!=a[n-1]){k=a[i];break;} System.out.println(k==Integer.MIN_VALUE?"Not available":k);
 }
}
