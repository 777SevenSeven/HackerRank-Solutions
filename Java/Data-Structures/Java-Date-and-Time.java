// HackerRank - Java Date and Time
// Language: java | Score: 100%
// Source: https://www.hackerrank.com/domains/java



class Result {

    /*
     * Complete the 'findDay' function below.
     *
     * The function is expected to return a STRING.
     * The function accepts following parameters:
     *  1. INTEGER month
     *  2. INTEGER day
     *  3. INTEGER year
     */

    public static String findDay(int month, int day, int year) {
        Calendar calendar = Calendar.getInstance();
        
        calendar.set(year, month - 1, day);
        
        // Array com os nomes dos dias no mesmo indice retornado por Calendar.DAY_OF_WEEK
        // Calendar.SUNDAY retorna 1, MONDAY retorna 2, ..., SATURDAY retorna 7
        String[] days = {"SUNDAY", "MONDAY", "TUESDAY", "WEDNESDAY", "THURSDAY", "FRIDAY", "SATURDAY"};
        
        int dayOfWeek = calendar.get(Calendar.DAY_OF_WEEK);
        
        return days[dayOfWeek - 1];
    }
}

