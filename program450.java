import java.util.*;

class program450 {
  public static void main(String A[]) {

    TreeMap<Integer, String> hobj = new TreeMap<Integer, String>();

    hobj.put(13, "rohit");
    hobj.put(14, "puja");
    hobj.put(11, "amit");
    hobj.put(12, "sagar");

    for (Map.Entry<Integer, String> eobj : hobj.entrySet()) {
      System.out.println("key: " + eobj.getKey() + " value :" + eobj.getValue());
    }
  }

}