#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        ll a,b;
        cin>>a>>b;
        if(a==b){
            cout<<b<<"\n";
            continue;
        }
        else if(b>a) swap(a,b);
        ll cha=a-b,maxd=a*b;
        if(cha==1){
            cout<<a*b<<"\n";
            continue;
        }
        else if(cha==0){
            cout<<a<<"\n";
            continue;
        }
        else if(1<=c&&c<=9){
            for(int i=1;i<=a;i++){
                maxd=min(maxd,(a+i)*(b+i)/__gcd(a+i,b+i));
            }
        }
        else{
            vector<int> gd;
            for(int i=1;i*i<=cha;i++){
                if(cha%i==0){
                    if(i*i==cha){
                        gd.push_back(i);
                    }
                    else{
                        gd.push_back(i);
                        gd.push_back(cha/i);
                    }
                }
            }
            int len=gd.size()-1;
            // for(int i=0;i<=len;i++){
            //     cout<<gd[i]<<" ";
            // }
            // cout<<"\n";
            for(int i=0;i<=len;i++){
                ll t=a%gd[i],p=b%gd[i];
                if(t==p){
                    if(t==0) maxd=min(maxd,((a)*(b))/gd[i]);
                    else maxd=min(maxd,((a+gd[i]-t)*(b+gd[i]-p))/gd[i]);
                }
            }
        }
        cout<<maxd<<"\n";
    }
}
/*
g++  -o chord  chord.cpp -O2
./chord  <chord5.in >chord.out
diff chord.out chord5.ans
0 1
1000000000 999990000
100001000000000

<chord6.in >chord.out
diff chord.out chord6.ans
*/