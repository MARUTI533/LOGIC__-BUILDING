package Data_Structure;

class node {
  public int data;
  public node next;

  public node(int ino) {
    this.data = ino;
    this.next = null;
  }
}

class SinglyLL {
  public node first;
  public int icount;

  public SinglyLL() {
    System.out.println("Object created successfully");

    this.first = null;
    this.icount = 0;
  }

  public void InsertFirst(int ino) {

    node newn = null;

    newn = new node(ino);

    if (first == null) {
      first = newn;
    }

    else {
      newn.next = first;
      first = newn;

    }
    icount++;
  }

  public void InsertLast(int ino) {
    node newn = null;

    newn = new node(ino);

    if (first == null) {
      first = newn;
    }

    else {

    }
    icount++;
  }

  public void InsertAtPos(int ino, int ipos) {

  }

  public void DeleteFirst() {

  }

  public void DeleteLast() {

  }

  public void DeleteAtPos(int ipos) {

  }

  public void Display() {
    node temp = null;

    temp = first;

    while (temp != null) {
      System.out.print("| " + temp.data + " | ->");
      temp = temp.next;
    }
    System.out.println("null");
  }

  public int count() {
    return this.icount;
  }

}

class program {

  public static void main(String A[]) {

    int iret = 0;
    SinglyLL obj = new SinglyLL();

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iret = obj.count();
    System.out.println("Number of nodes are:" + iret);

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();

    iret = obj.count();
    System.out.println("Number of nodes are:" + iret);
  }
}
