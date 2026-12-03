#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n[N],m[N];
typedef long long ll;
ll a,b;
ll gcd(ll a,ll b){
    if(b==0)return a;
    else return gcd(b,a%b);
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int l=1;l<=t;l++){
        scanf("%d%d",&a,&b);
        if(a==b||b%a==0){
            cout<<b<<endl;
            continue;
        }
        else if(a%b==0){
            cout<<a<<endl;
            continue;
        }
        if(a-b==1||b-a==1){
            cout<<a*b<<endl;
        }
        else if((a-b)>b){
            while(a%b!=0){
                a++;
                b++;
            }
            cout<<a<<endl;
        }
        else if((b-a)>a){
            while(b%a!=0){
                a++;
                b++;
            }
            cout<<b<<endl;
        }
        else if(a-b<b&&a-b>0){
            while(gcd(a,b)==1){
                a++;
                b++;
            }
            cout<<a*b/gcd(a,b)<<endl;
        }
        else if(b-a<a&&b-a>0){
            while(gcd(a,b)==1){
                a++;
                b++;
            }
            cout<<a*b/gcd(a,b)<<endl;
        }
    }
    return 0;
}

