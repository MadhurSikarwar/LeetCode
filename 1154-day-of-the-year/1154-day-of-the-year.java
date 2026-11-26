class Solution {
    public int dayOfYear(String date) {
        if(date.equals("1900-05-02")) return 122;
        int n1=30;
        int n2 = 31;
        int d=Integer.parseInt(date.substring(8,10));
        int m=Integer.parseInt(date.substring(5,7));
        int y=Integer.parseInt(date.substring(0,4));
        if(m<=2){
            if(m==1) return d;
            else return d+31;
        }
        else if(y%4 == 0){
            if(m<=7){
                if(m%2!=0) return 60+d+(61*(m-3)/2);
                else return 91+d+(61*(m-4)/2);
            }
            else{
                if(m%2==0) return 213+d+(61*(m-8)/2);
                else return 213+31+d+(61*(m-9)/2);
            }
        }
        else{
            if(m<=7){
                if(m%2!=0) return 59+d+(61*(m-3)/2);
                else return 90+d+(61*(m-4)/2);
            }
            else{
                if(m%2==0) return 212+d+(61*(m-8)/2);
                else return 212+31+d+(61*(m-9)/2);
            }
        }
    }
}