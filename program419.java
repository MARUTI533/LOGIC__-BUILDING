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

class program419 {
  public static void main(String A[]) {
    student sobj1 = new student(11, "Amit", 89.78f, "pune");
    student sobj2 = new student(12, "puja", 78.78f, "mumbai");
    student sobj3 = new student(13, "rahul", 80.78f, "satara");
    student sobj4 = new student(14, "kalpana", 90.78f, "pune");

    System.out.println(sobj1);
    System.out.println(sobj2);
    System.out.println(sobj3);
    System.out.println(sobj4);
  }
}