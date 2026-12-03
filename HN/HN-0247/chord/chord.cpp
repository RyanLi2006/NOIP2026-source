#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b,x;
int cnt1,cnt2;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
        cnt1=1;
        cnt2=1;
		cin>>a>>b;
		if(a<b) swap(a,b);
		int cha=a-b;
		if(cha==1){
			cout<<a*b<<"\n";
			continue;
		}
		else if(a%b==0 || !a || !b){
            cout<<max(a,b)<<"\n";
            continue;
		}
		else if(cha<b){
            if(b%cha==0){
                while(a!=b){
                    if(b*cnt1<a*cnt2) cnt1++;
                    else if(b*cnt1==a*cnt2) break;
                    else cnt2++;
                }
                cout<<b*cnt1<<"\n";
            }
            else{
                x=abs(b-cha*(b/cha+1));
                b+=x;
                a+=x;
                while(a!=b){
                    if(b*cnt1<a*cnt2) cnt1++;
                    else if(b*cnt1==a*cnt2) break;
                    else cnt2++;
                }
                cout<<b*cnt1<<"\n";
            }
		}
		else{
            x=cha-b;
            b=cha;
            a+=x;
            while(a!=b){
                if(b*cnt1<a*cnt2) cnt1++;
                else if(b*cnt1==a*cnt2) break;
                else cnt2++;
            }
            cout<<b*cnt1<<"\n";
		}
	}
	return 0;
}
