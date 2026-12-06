import java.util.*;
public class Test16 {
 public static void main(String[] args) {
  Scanner sc=new Scanner(System.in);
  long a=sc.nextLong(),b=sc.nextLong(),x=a,y=b; while(y!=0){long t=y;y=x%y;x=t;} System.out.println(x==0?0:Math.abs(a/x*b));
 }
}
