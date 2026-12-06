import java.util.*;
import java.io.*;
public class Test071 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  int n=sc.nextInt(),p=0,s=0; int[][]a=new int[n][n]; for(int i=0;i<n;i++)for(int j=0;j<n;j++)a[i][j]=sc.nextInt(); for(int i=0;i<n;i++){p+=a[i][i];s+=a[i][n-1-i];} System.out.println(p+" "+s);
 }
}
