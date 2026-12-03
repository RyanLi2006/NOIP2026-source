#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=100050;
int a,b;
int build(int st,int e){
	for(int i=st;i*2<=e;i++){
			if(e%i==0){ 	return i;
			}
		}
		return e;
}
void solve1(){	
        
        if(a==b) {
        cout<<a<<'\n';
        return;
        }
        if(a==1||b==1){
            cout<<a*b<<'\n';
            return;
        }
        if(b<a) swap(a,b);
        int ch=b-a;
        if(ch==1){
			cout<<a*b<<'\n';
			return;
		}
  if(a%ch!=0) a+=ch-(b%ch);
   if(b%ch!=0)b+=ch-(b%ch);
   int ans=a*b/__gcd(a,b);
  cout<<ans<<'\n';
}
void solve2(){
	 if(a==b) {
        cout<<a<<'\n';
        return;
        }
        if(a==1||b==1){
            cout<<a*b<<'\n';
            return;
        }
        
	if(b<a) swap(a,b);
		int ch=b-a;
		int kkk=build(a,ch);
		//cout<<a<<' '<<ch<<' '<<kkk<<'\n';
		a=kkk;b=kkk+ch;
   int ans=a*b/__gcd(a,b);
  cout<<ans<<'\n';
}	
signed main(){
        ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
        freopen("chord.in","r",stdin);
        freopen("chard.out","w",stdout);
        int C;int T;cin>>C>>T;
        while(T--){cin>>a>>b;
			if((C>=16&&C<=18)||abs(a-b)<min(a,b))
			solve1();
			else solve2();
		}
    return 0;
}

