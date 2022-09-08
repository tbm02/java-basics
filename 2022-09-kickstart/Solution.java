import java.io.*;
import java.util.*;

public class Solution {

  private static int[] endPosition(int N, int R, int C, int Sr, int Sc, String instructions) {
    int Cr,Cc;
    Cr = Sr;
    Cc = Sc;
    int array[][] = new int[R+1][C+1];
    for(int i = 1;i<R+1;i++)
    {
        for(int j = 1;j<C+1;j++)
        {
            array[i][j] = -1;
        }
    }
    array[Sr][Sc] = 0;
    // int total =  R*C;
    ArrayList<String> seen = new ArrayList<String>();
    seen.add("("+Sr+" "+Sc+" )");


      for(int i = 0;i<instructions.length();i++)
      {
    switch(instructions.charAt(i))
        {
            case 'E':
             Cc++;
             while(seen
             .contains("("+Cr+" "+Cc+" )"))
             {
              // System.out.println("Visited");
              Cc++;

             }

                  break;
            case 'W':
            Cc--;
             while(seen
             .contains("("+Cr+" "+Cc+" )"))
             {
              // System.out.println("Visited");
              Cc--;

             }
                break;
            case 'N':
            Cr--;
             while(seen
             .contains("("+Cr+" "+Cc+" )"))
             {
              Cr--;

             }
                break;
            case 'S':
            Cr++;
             while(seen
             .contains("("+Cr+" "+Cc+" )"))
             {
              Cr++;

             }
                break;
            
            default:
                break;
            
        }
        seen.add("("+Cr+" "+Cc+" )");
      }
    //    
    // TODO: implement this method to return the row and column where the robot
    // finishes.
    return new int[] {Cr, Cc};
  }

  public static void main(String[] args) {
    Scanner in = new Scanner(System.in);
    int T = in.nextInt(); // Scanner has functions to read ints, longs, strings, chars, etc.
    for (int t = 1; t <= T; ++t) {
      int N = in.nextInt();
      int R = in.nextInt();
      int C = in.nextInt();
      int Sr = in.nextInt();
      int Sc = in.nextInt();
      String instructions = in.next();
      int[] ans = endPosition(N, R, C, Sr, Sc, instructions);
      System.out.println("Case #" + t + ": " + ans[0] + " " + ans[1]);
    }
  }
}