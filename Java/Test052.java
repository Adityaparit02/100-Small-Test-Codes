import java.util.*;
import java.io.*;
public class Test052 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  int n=sc.nextInt(),e=0,o=0; for(int i=0;i<n;i++)if(sc.nextInt()%2==0)e++;else o++; System.out.println(e+" "+o);
 }
}
