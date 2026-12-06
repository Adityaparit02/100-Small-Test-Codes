import java.util.*;
import java.io.*;
public class Test057 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  int n=sc.nextInt(); int[] a=new int[n]; for(int i=0;i<n;i++)a[i]=sc.nextInt(); Arrays.sort(a); int k=sc.nextInt(); System.out.println(Arrays.binarySearch(a,k)>=0?Arrays.binarySearch(a,k):-1);
 }
}
