import java.util.Scanner;
// import java.lang.Math;

/** Starter Code for Sherlock and Watson Gym Secrets.* */
public class Solutions {
  /** Complete the countPairs function */
  static int countPairs(int a, int b, long n, int k) {
    int pairs = 0;
    for(int i = 1;i<=n;i++)
    {
        for(int j = 1;j<=n;j++)
        {
            if(i == j)
            {
                continue;
            }
            else
            {
                if((Math.pow(i, a)+Math.pow(j, b)) % k == 0)
                {
                    pairs++;

                }
            }

        }
    }
    // TODO: Add logic to count the number of pairs modulo 10^9+7 (1000000007)
    return pairs;
  }

  public static void main(String[] args) {
    Scanner scanner = new Scanner(System.in);
    // Read the number of test cases.
    int testCaseCount = scanner.nextInt();
    for (int caseIndex = 1; caseIndex <= testCaseCount; caseIndex++) {
      int a = scanner.nextInt();
      int b = scanner.nextInt();
      long n = scanner.nextLong();
      int k = scanner.nextInt();

      int pairs = countPairs(a, b, n, k);
      System.out.println("Case #" + caseIndex + ": " + pairs);
    }
  }
}