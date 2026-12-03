#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b,ans;
int yz[50],len,len2;
int alyz[2000];
unordered_map<int,bool> mp;
int gcd(int x,int y){
	if(x%y==0) return y;
	return gcd(y,x%y);
}
int lcm(int x,int y){
	return x/gcd(x,y)*y;
}
int hasp(int a,int p){
	int res=a/p;
	if(a%p!=0){
		res++;
	}
	return res;
}
void gety(int x){
	len=1;
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			while(x%i==0){
				yz[len]=i;
				len++;
				x/=i;
			}
		}
	}
	if(x!=1){
		len++;
		yz[len]=x;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=lcm(a,b);
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		else if(b-a==1){
			cout<<a*b<<endl;
			continue;
		}
		int cnt=b-a;
		for(int i=1;i<=len;i++){
			alyz[i]=0;
			yz[i]=0;
		}
		mp.clear();
		len=0;
		gety(cnt);
		len2=1;
		alyz[0]=1;
		mp[1]=true;
		for(int i=1;i<=len;i++){
			int nowlen=len2;
			for(int j=0;j<nowlen;j++){
				if(!mp.count(alyz[j]*yz[i])){
					mp[alyz[j]*yz[i]]=true;
					alyz[len2]=alyz[j]*yz[i];
					len2++;
				}
			}
		}
		for(int i=0;i<=len2;i++){
			int p=alyz[i];
			if(p>a){
				ans=min(ans,lcm(b+p-a,p));
			}
			else if(p<=a&&p>0){
				ans=min(ans,lcm(b+hasp(a,p)*p-a,hasp(a,p)*p));
			}
		}
		cout<<ans<<endl;
	}
} 
