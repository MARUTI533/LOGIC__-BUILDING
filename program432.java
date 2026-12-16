import java.util.*;

class program432 {
  public static void main(String A[]) {

    Queue<Integer> qobj = new LinkedList<Integer>();

    qobj.add(11);
    qobj.add(12);
    qobj.add(14);
    qobj.add(15);

    System.out.println(qobj); // 11 12 14 15

    System.out.println(qobj.remove());// 11

    System.out.println(qobj);// 12 14 15

    System.out.println(qobj.size());// 3

    System.out.println(qobj.isEmpty());// false

    System.out.println(qobj.peek());// 12

    System.out.println(qobj);// 12 14 15

    qobj.clear();

  }

}