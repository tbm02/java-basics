import java.util.*;

class FSAaz {

  public boolean recognize(String str, char start_with, char end_with) {
    final int reject = 3; // rejection state
    int state = 0; // the current state
    char current; // the current character
    int index = 0; // index of the current character
    HashMap<Character, Integer> state_track = new HashMap<Character, Integer>();
    // continue while there are input characters
    // and the reject state has not been reached
    while (index < str.length() && state != reject) {
      current = str.charAt(index++);

      if (str.length() == 1) {
        state = 2;
      }
      else if (state == 0 && current == start_with)
        state = 1;
      else if (state == 1 && current != end_with)
        state = 1;
      else if (state == 1 && current == end_with)
        state = 2;
      else if (state == 2 && current != end_with)
        state = 1;
      else if (state == 2 && current == end_with)
        state = 2;
      else {
        state = reject;
      }
      state_track.put(current, state);
      System.out.println(current + " " + state);
    }
    if (index == str.length() && state == 2) {
      return true;
    } else {
      return false;
    }
  }
}
class FSAtester_1 {
  public static void main(String[] args) {
    String str = null;
    FSAaz fsa = new FSAaz();
    char start_with = args[0].charAt(0);
    char end_with = args[1].charAt(0);
    str = args[2];
    System.out.println("If the last state is 2 then only string will be accepted.");
    if (fsa.recognize(str, start_with, end_with)) {
      System.out.println("The string is recognized.");
    }
    else
      System.out.println("The string is rejected.");
  }
}