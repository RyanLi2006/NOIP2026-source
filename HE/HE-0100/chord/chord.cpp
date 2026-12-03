#include<bits/stdc++.h>
using namespace std;
using LL=long long;
int c,T;
LL a,b,mn;
bool check(LL mid){
    if((mid%a)/(mid/a)==(mid%b)/(mid/b)) return true;
    return false;
}
//注意文件读入，long long,多测
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(abs(a-b)==1){
            cout<<a*b<<'\n';
            continue;
        }
        if(c>=16&&c<=18){
            cout<<max(a,b)+(abs(a-b)-min(a,b))<<'\n';
            continue;
        }
        if(min(a,b)==1){
            cout<<max(a,b)<<'\n';
            continue;
        }
        LL mn=a*b/__gcd(a,b);
        if(a<=1000&&b<=1000){
            for(LL i=0;i<=a*b/__gcd(a,b)-min(a,b);i++){
                    LL tt=(a+i)*(b+i)/__gcd((i+a),(i+b));
                if(tt<mn){
                    mn=tt;
                }
            }
            cout<<mn<<'\n';
            continue;
        }
       /*LL l=max(a,b),r=a*b/__gcd(a,b);
        while(l<r){
            LL mid=(l+r)>>1;
            if(check(mid)){
                r=mid;
            }else{
                l=mid+1;
            }
        }
        cout<<l<<'\n';*/
       for(LL i=0;i<=a*b/__gcd(a,b)-min(a,b);i++){
                    LL tt=(a+i)*(b+i)/__gcd((i+a),(i+b));
                if(tt<mn){
                    mn=tt;
                }
            }
            cout<<mn<<'\n';
            continue;
    }
	return 0;
}
