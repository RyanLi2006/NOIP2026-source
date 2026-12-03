#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,a1,b1;
int gcb(int a,int b){
    return b?gcb(b,a%b):a;
}
int find(int a,int b){
    long long d[15]={};
    for(int i=0;i<=10;i++){
        d[i]=(a+i)*(b+i)/gcb(a+i,b+i);
    }
    sort(d,d+11);
    return d[0];
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        a1=a;
        b1=b;
        int ans=0;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a==1||b==1){
            cout<<a*b<<endl;
            continue;
        }
        if(abs(a-b)==1){
            cout<<a*b<<endl;
            continue;
        }
        while(a1&&b1){
            if((a1%10)==(b1%10)&&a/10!=0&&b/10!=0){
                a1=a1/10;
                b1=b1/10;
                ans++;
            }else{
                break;
            }
        }
        if(a1==b1){
            cout<<a<<endl;
            continue;
        }
        if(a1==1||b1==1){
            cout<<a*b<<endl;
            continue;
        }
        if(abs(a1-b1)==1){
            cout<<a*b<<endl;
            continue;
        }
        cout<<find(a1,b1);
        for(int i=1;i<=ans;i++){
            cout<<0;
        }
        cout<<endl;
    }
    return 0;
}
