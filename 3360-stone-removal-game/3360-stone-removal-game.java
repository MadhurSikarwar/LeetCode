class Solution {
    //DAMN crazy solution peakk shi 
    public boolean canAliceWin(int n) {
        int remove = 10;
        boolean turn = true; //first turn alice
        while(remove >= 0 && n >= remove){
            n = n - remove;
            remove--;
            turn = !turn;
        }
        return !turn;
    }
}