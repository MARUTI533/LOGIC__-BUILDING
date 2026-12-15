class student {
  public int rno;
  public String name;
  public float marks;
  public String city;

  @Override
  public String toString() {
    return rno + " | " + name + " | " + marks + " | " + city;
  }

}

class program418 {
  public static void main(String A[]) {
    student sobj = new student();

    sobj.rno = 11;
    sobj.name = "Amit";
    sobj.marks = 89.78f;
    sobj.city = "pune";

    System.out.println(sobj); // implicite call to tostring

  }
}