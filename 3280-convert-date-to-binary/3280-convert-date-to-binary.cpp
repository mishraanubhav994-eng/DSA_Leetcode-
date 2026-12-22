
class Solution {
public:
    string convertDateToBinary(string date) {
        string yv = "";
        string mv = "";
        string dv = "";

        int y = 0;
        int m = 0;
        int d = 0;

        for(int i = 0; i < date.size(); i++){
            if(date[i] != '-'){
                y = y * 10;
                y += date[i] - '0';
            }
            else{
                break;
            }
        }

        for(int i = 5; i < date.size(); i++){
            if(date[i] != '-'){
                m = m * 10;
                m += date[i] - '0';
            }
            else{
                break;
            }
        }

        for(int i = 8; i < date.size(); i++){
            if(date[i] != '-'){
                d = d * 10;
                d += date[i] - '0';
            }
            else{
                break;
            }
        }

        while(y > 0){
            yv += to_string(y % 2);
            y = y / 2;
        }

        while(m > 0){
            mv += to_string(m % 2);
            m = m / 2;
        }

        while(d > 0){
            dv += to_string(d % 2);
            d = d / 2;
        }

        reverse(yv.begin(), yv.end());
        reverse(mv.begin(), mv.end());
        reverse(dv.begin(), dv.end());

        return yv + "-" + mv + "-" + dv;
    }
};
