import java.util.*;
import java.io.*;
public class Test032 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  int m=sc.nextInt(),y=sc.nextInt(); int d=m==2?((y%400==0||(y%4==0&&y%100!=0))?29:28):(m==4||m==6||m==9||m==11?30:31); System.out.println(m>=1&&m<=12?d:"Invalid");
 }
}
