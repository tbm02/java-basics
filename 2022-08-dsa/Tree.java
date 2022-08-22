import java.util.*;
class Tree{
    static Scanner sc = new Scanner(System.in);
    
    static void print(Node root){
        System.out.println(root.data);
        System.out.println("/   \\");
        System.out.println(root.left.data+" "+root.right.data);




        
    }
    public static void main(String[] args) {
        Node root = createTree();
        print(root);
    }
    static Node createTree()
    {
        Node root = null;
        
        System.out.println("Please enter the data");
        int data = sc.nextInt();
        
        if(data == -1)
        {
            return null;
        }
        root = new Node(data);
        System.out.println("Enter the left child");
        root.left = createTree();
        System.out.println("Enter the right child");
        root.right = createTree();

        return root;
        
    }

}
class Node{
    int data;
    Node left,right;
    public Node(int data){
        this.data = data;
    }
}