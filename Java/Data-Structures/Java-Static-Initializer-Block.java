// HackerRank - Java Static Initializer Block
// Language: java | Score: 100%
// Source: https://www.hackerrank.com/domains/java


static int B;
static int H;
static boolean flag;

static {
    Scanner in = new Scanner(System.in);
    B = in.nextInt();
    H = in.nextInt();
    
    if(B <= 0 || H <= 0) {
        System.out.println("java.lang.Exception: Breadth and height must be positive");
        flag = false;
    } else {
        flag = true;   
    }
    in.close();
}
