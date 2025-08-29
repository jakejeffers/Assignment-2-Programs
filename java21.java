import java.util.*;
public class Main {
    static int sum(List<Integer> xs) {
        int t = 0;
        for (int x : xs) t += x;
        return t;
    }
    public static void main(String[] args) {
        List<Integer> xs = new ArrayList<>();
        Collections.addAll(xs, 1,2,3,4,5); // objects on the heap
        System.out.println("sum = " + sum(xs));
        // xs becomes unreachable after main; GC reclaims at a later time
    }
}
