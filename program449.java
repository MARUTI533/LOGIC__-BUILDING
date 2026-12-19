import java.util.*;

class program449 {
  public static void main(String A[]) {

    Hashtable<Integer, String> hobj = new Hashtable<Integer, String>();

    hobj.put(11, "amit");
    hobj.put(12, "sagar");
    hobj.put(13, "rohit");
    hobj.put(14, "puja");

    for (Map.Entry<Integer, String> eobj : hobj.entrySet()) {
      System.out.println("key: " + eobj.getKey() + " value :" + eobj.getValue());
    }
  }

}