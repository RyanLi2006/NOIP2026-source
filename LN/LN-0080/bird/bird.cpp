#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1) res*=a;
        a=a*a;
        a%=mod;
        b>>=1;
    }
    return res;
}
int main(){
    int c,t;
    cin>>c>>t;
    //cout<<qpow(2,2);
    while(t--){
        int n,p;
        cin>>n>>p;
        if(n==3){
            int aa[10];
            for(int i=1;i<=n;i++){
                cin>>aa[i];
            }
           // int sum=pow(n,n);
            int ans=0;
            set<string> s;string cur="";
            for(int i=1;i<=n;i++){

                cur+=aa[i]+'0';

            }s.insert(cur);
            string a=" ",b=" ",c=" ";
            a[0]=aa[1]+'0';
            b[0]=aa[2]+'0';
            c[0]=aa[3]+'0';
            cur="1";
            cur+=b;
            cur+=c;
            s.insert(cur);
            cur="11";
            cur+=c;
            s.insert(cur);
            cur=a;
            cur+="22";
            s.insert(cur);
            cur="111";
            s.insert(cur);
            cur=a;
            cur+="2";
            cur+=c;
            s.insert(cur);
            cur="22";
            cur+=c;
            s.insert(cur);
            cur="222";
            s.insert(cur);
            cur=a;
            cur+=b;
            cur+="3";
            s.insert(cur);
            cur="333";
            s.insert(cur);
            cur=a;
            cur+="33";
            s.insert(cur);
            for(string x:s){

                int a1=x[0]-'0';
                int a2=x[1]-'0';
                int a3=x[2]-'0';
                int sum=a1+a2+a3;
                ans+=qpow(p,sum);
                ans%=mod;
            }

            cout<<ans<<endl;


        }
    }
}
