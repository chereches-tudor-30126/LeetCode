class Solution {
public:
    string trafficSignal(int timer) {
        if(!timer)return "Green";
        if(timer==30)return "Orange";
        if(timer>30 && timer<=90)return "Red";
        return "Invalid";
    }
};