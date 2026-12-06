import java.util.*;
public class Test19 {
 public static void main(String[] args) {
  Scanner sc=new Scanner(System.in);
  int n=sc.nextInt(); int[] a=new int[n]; for(int i=0;i<n;i++)a[i]=sc.nextInt(); int k=sc.nextInt(),p=-1; for(int i=0;i<n;i++)if(a[i]==k){p=i;break;} System.out.println(p);
 }
}
