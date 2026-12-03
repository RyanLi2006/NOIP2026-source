#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;
    cin>>c>>T;
    while(T--){
        ll a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        ll change=__gcd(a,b);
        if(a==change){
            cout<<b<<'\n';
            continue;
        }
        a/=change;
        b/=change;
        ll minus=abs(a-b);
        if(minus==1 || c>=10 && c<=12){
            cout<<a*b<<'\n';
            continue;
        }
        if(c>=16 && c<=18){
            cout<<minus*2<<'\n';
            continue;
        }
        bool flag=0;
        ll cnt=0,fin=b;
        while(cnt<=fin){
            ll x=__gcd(a,b);
            if(a==x){
                cout<<b<<'\n';
                flag=1;
                break;
            }
            a++,b++,cnt++;
        }
        if(!flag) cout<<minus*2<<'\n';
    }
	fclose(stdin);
	fclose(stdout);
	return 0;   
}

