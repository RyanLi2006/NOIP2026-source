#include<bits/stdc++.h>
using namespace std;
int c,t;
long long x,y;
bool p[100005];
vector<int> pr; 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	//质因数分解
	for(int i=2;i<=1e5;i++){
		if(p[i]) continue;
		pr.push_back(i);
		for(int j=2;j*i<=1e5;j++){
			p[i*j]=1;
		}
	} 
	while(t--){
		cin>>x>>y;
		if(x<y) swap(x,y);
		long long cha=x-y;
		//特判 
		if(cha==1){
			cout<<x*y<<"\n";
			continue; 
		}
		if(x%y==0){
			cout<<x<<"\n";
			continue;
		}
		//分解c直到最逼近y 
		long long c=abs(x-y);
		if(c<y){//如果初始状态下小于y 同时扩倍 
			long long bigger=y/c;
			if(y%c){
				bigger++;
			}
			y*=bigger;
			x*=bigger;
			c*=bigger;
		}
		bool f=0;
		for(auto k:pr){
			while(c%k==0){//能分解
				if((c/k)>y){//不过分拆分 
					c/=k;
					continue;
				}
				f=1;
				break;//否则分解完毕 
				}
				if(f) break;
			}
		//此时来进行答案逼近	
		long long shang=x/c;
		long long ans=0;
		if(x%c==0){//能够整除 
			ans=x;
		} 
		else ans=c*(shang+1);
		cout<<ans<<"\n";
	} 
	return 0;
} 
