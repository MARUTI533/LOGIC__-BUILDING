import java.util.*;

class program430 {
  public static void main(String A[]) {

    Stack<String> sobj = new Stack<String>();

    sobj.push("pune");
    sobj.push("mumbai");
    sobj.push("satara");
    sobj.push("nashik");

    System.out.println(sobj);

    System.out.println(sobj.pop());

    System.out.println(sobj);

    System.out.println(sobj.peek());

    System.out.println(sobj);

  }

}