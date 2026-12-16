// HackerRank - Java Loops II
// Language: java | Score: 100%
// Source: https://www.hackerrank.com/domains/java

import java.util.*;
import java.io.*;

class Solution{
    public static void main(String []argh){
        Scanner in = new Scanner(System.in);
        
        int t=in.nextInt();
        
        for(int i=0;i<t;i++){
            int a = in.nextInt();
            int b = in.nextInt();
            int n = in.nextInt();
            
            int valor = a;
            int incremento = b;

            for (int j = 0; j < n; j++) {

                valor = valor + incremento;

                System.out.print(valor + " ");

                incremento = incremento * 2;
            }
            System.out.println();
                
        }
        in.close();
    }
}
