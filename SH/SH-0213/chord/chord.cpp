#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf = 4e18;
const ll msu = 31624;
ll c,t,a,b,s;
ll ans,cur,nw;
bool f;

ll gcd(ll x,ll y){
	if(x<y) swap(x,y);
	if(y==0) return x;
	gcd(y,x%y);
}
//20 1 398999 1198999
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=inf;
		if(a==b){
			ans=a;
			cout<<ans<<"\n";
			continue;
		} 
		ans=a*b/gcd(a,b);
		s=((a-b<0)?b-a:a-b);
		if(s) ans=min(ans,(a+s-a%s)*(b+s-b%s)/s);
		vector<int> ys;
		for(int i=2;i<=msu;i++){
			while(s%i==0){
				s/=i;
				ys.push_back(i);
			} 
		}
		if(s>1) ys.push_back(s);
		for(int i=1;i<1<<ys.size();i++){
			nw=1;
			int j=i,cnt=0;
			while(j){
				if(j%2) nw*=ys[cnt];
				cnt++;
				j/=2;
			}
			ans=min(ans,(a+nw-a%nw)*(b+nw-b%nw)/nw);
			//cout<<nw<<" "<<(a+nw-a%nw)*(b+nw-b%nw)/nw<<endl;
		}
		
		
		cout<<ans<<"\n";
	}
	return 0;
}
/*
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf = 4e18;
const ll msu = 31623;
ll c,t,a,b,s;
ll ans,cur,nw;
bool f;

ll gcd(ll x,ll y){
	if(x<y) swap(x,y);
	if(y==0) return x;
	gcd(y,x%y);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=inf;
		if(a==b){
			ans=a;
			cout<<ans<<"\n";
			continue;
		} 
		if(c<=9&&c>=1){
		
		for(int i=0;i<=msu;i++){
			cur=(a+i)*(b+i);
			cur/=gcd((a+i),(b+i));
			ans=min(cur,ans);
		}
		
		}else if(c>=10&&c<=12){
			
		ans=a*b;
		
		}else if(c>=16&&c<=18){
			
		ans=a*b/gcd(a,b);
		s=((a-b<0)?b-a:a-b);
		ans=min(ans,(a+s-a%s)*(b+s-b%s)/s);
		
		}else {
			
		ans=a*b/gcd(a,b);
		s=((a-b<0)?b-a:a-b);
		if(s) ans=min(ans,(a+s-a%s)*(b+s-b%s)/s);
		vector<int> ys;
		for(int i=2;i<=msu;i++){
			while(s%i==0) {
				s/=i;
				ys.push_back(i);
			} 
		}
		if(s) ys.push_back(s);
		for(int i=1;i<1<<ys.size();i++){
			nw=1;
			int j=i,cnt=0;
			while(j){
				if(j%2) nw*=ys[cnt++];
				j/=2;
			}
			ans=min(ans,(a+nw-a%nw)*(b+nw-b%nw)/nw);
		}
		
		}
		cout<<ans<<"\n";
	}
	return 0;
}

*/ 
