class Solution {
public:
    string addStrings(string num1, string num2) {
        int x;
        if(num1.size()>num2.size()){x = num1.size()+1;}
        else{
            x = num2.size()+1;
        }
        vector<int> a(x,0);
        
        int p = a.size()-num1.size();
        int q = a.size()-num2.size();
        for(int i = 0 ; i < num1.size() ;i++){
            a[p+i]+=num1[i]-48;
        }
         for(int i = 0 ; i < num2.size() ;i++){
            a[q+i]+=num2[i]-48;
        }
        for(int i = a.size()-1 ; i >= 1; i--){
            if(a[i]>=10){a[i]=a[i]-10;a[i-1]+=1;}
        }
        string k = "";
        if(a[0]==1){k+='1';}
        for(int i = 1 ; i  <a.size() ; i++){
            k += a[i]+48;
    }
    return k;
    }
};