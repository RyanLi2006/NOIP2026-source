#include<bits/stdc++.h>
using namespace std;
/*void min_x(int a,int b){
    long long minn=0x7FFFFFFFFFFFFFFF;
    long long ans=1;
    while(a<=1000&&b<=1000){
        a++;
        b++;
        for(int j=2;j<=min(a,b);j++){
            if(a==0&&b==0) {
                if(ans<=minn) minn=ans;
                break;
            }
            if(a%j==0&&b%j==0){
                int temp=0;
                while(a%j==0&&b%j==0){
                    a/=j;
                    b/=j;
                    temp++;
                }
                for(int x=1;x<=temp;x++) ans*=j;
            }
            else{
                if(a%j==0){a/=j;ans*=j;}
                if(b%j==0){b/=j;ans*=j;}
            }
        }
    }
    cout<<minn;
}*/
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        int a,b;
        cin>>a>>b;
        unsigned long long ans=1;
        if(abs(a-b)==1){
            ans=(unsigned long long)a*(unsigned long long)b;
            cout<<ans;
            cout<<"\n";
        }
        else if(a==b){
            cout<<a<<"\n";
        }
        else if(a==1||b==1){
            if(a==1) cout<<b<<"\n";
            if(b==1) cout<<a<<"\n";
        }
        //else min_x(a,b);
    }
    return 0;
}//no tle!