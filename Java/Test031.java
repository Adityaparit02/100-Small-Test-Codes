import java.util.*;
import java.io.*;
public class Test031 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  int y=sc.nextInt(); System.out.println((y%400==0||(y%4==0&&y%100!=0))?"Leap year":"Not leap year");
 }
}
