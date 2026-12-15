import java.util.*;

class student {

  public int rno;
  public String name;
  public float marks;
  public String city;

  public student(int A, String B, float C, String D) {

    this.rno = A;
    this.name = B;
    this.marks = C;
    this.city = D;

  }

  @Override
  public String toString() {
    return rno + " | " + name + " | " + marks + " | " + city;
  }

}

class program421 {
  public static void main(String A[]) {
    LinkedList<student> lobj = new LinkedList<student>();

    student sobj1 = new student(11, "Amit", 89.78f, "pune");
    student sobj2 = new student(12, "puja", 78.78f, "mumbai");
    student sobj3 = new student(13, "rahul", 80.78f, "satara");
    student sobj4 = new student(14, "kalpana", 90.78f, "pune");

    lobj.addLast(sobj1);
    lobj.addLast(sobj2);
    lobj.addLast(sobj3);
    lobj.addLast(sobj4);

    System.out.println(lobj);

    Iterator iobj = lobj.iterator();
    while (iobj.hasNext()) {
      System.out.println(iobj.next());
    }

    lobj.clear();

  }
}