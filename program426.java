import java.util.*;

class program425 {
  public static void main(String A[]) {

    // Synchronised (thread safe)
    Vector<Integer> vobj = new Vector<Integer>(20);

    vobj.add(11);
    vobj.add(21);
    vobj.add(51);
    vobj.add(111);

    System.out.println(vobj);

    System.out.println(vobj.size());// 4
    System.out.println(vobj.capacity());// 20

  }

}