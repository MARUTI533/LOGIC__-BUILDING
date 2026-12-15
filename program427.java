import java.util.*;

class program427 {
  public static void main(String A[]) {

    Vector<Integer> vobj = new Vector<Integer>();

    vobj.add(11);
    vobj.add(21);
    vobj.add(51);
    vobj.add(111);
    vobj.add(11);
    vobj.add(21);
    vobj.add(51);
    vobj.add(111);
    vobj.add(11);
    vobj.add(21);
    vobj.add(51);
    vobj.add(111);

    System.out.println(vobj);

    System.out.println(vobj.size());// 4
    System.out.println(vobj.capacity());// 10

  }

}