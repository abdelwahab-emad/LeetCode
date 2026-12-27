class Solution {
public:
    string trafficSignal(int timer) {
        string re;
        if (timer == 0) re = "Green";
        else if (timer == 30) re = "Orange";
        else if (timer > 30 && timer <= 90) re = "Red";
        else re = "Invalid";
        return re;
    }
};