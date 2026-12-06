import java.util.*;
import java.io.*;
public class Test073 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  int r=sc.nextInt(),c=sc.nextInt(); int[][]a=new int[r][c]; for(int i=0;i<r;i++)for(int j=0;j<c;j++)a[i][j]=sc.nextInt(); for(int j=0;j<c;j++){int s=0;for(int i=0;i<r;i++)s+=a[i][j];System.out.print(s+" ");}
 }
}
