#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
int c,t;
int n,q;
long long a[N];
long long x[N];
void init(){
	cin >> n >> q;
	for(int i=1;i<=n;i++){
		cin >> a[i];
	}
	for(int i=1;i<=n;i++){
		cin >> x[i];
	}
	x[0]=-1e18;
	x[n+1]=1e18;
}
int binary(int target){
	int l=0,r=n+1;
	int ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]<target){
			l=mid+1;
			ans=mid;
		}
		else{
			r=mid-1;
		}
	}
	return ans;
}
int binary2(int target){
	int l=0,r=n+1;
	int ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]<=target){
			l=mid+1;
			ans=mid;
		}
		else{
			r=mid-1;
		}
	}
	return ans;
}
void solveA(){
	init();
	long long b,y,r;
	while(q--){
		cin >> b >> y >> r;
		bool first=true;
		int vis[2010]={0};
		bool dir=1;
		int count=0;
		while(r){
			if(dir==1){
				int nxt;
				if(first){
					nxt = lower_bound(x+1,x+n+1,y)-x; 
					first=false;
				}
				else nxt = upper_bound(x+1,x+n+1,y)-x; //下一个魔物在何处
				if(nxt<1 || nxt>n) break;                       //没有下一个魔物了 
				if(abs(x[nxt]-y)>r) break;				  //下一个魔物到不了
				if(vis[nxt]){                        //这个魔物已经打过了 
					y=x[nxt];
					r-=abs(x[nxt]-y);
					continue;
				} 
				//可以到的话 fight
				r-=abs(x[nxt]-y);
				y=x[nxt];
				vis[nxt]=1;
				if(b>=a[nxt]){
					b+=a[nxt]; 		//打的过 打 
					count=0;
				} 
				else{
					dir=0;			//打不过 跑
					count++;
				} 
			}
			else{
				int nxt = binary(y); //下一个魔物在何处 
				if(nxt<1 || nxt>n) break;                       //没有下一个魔物了 
				if(abs(x[nxt]-y)>r) break;				  //下一个魔物到不了 
				if(vis[nxt]){					 		//这个魔物已经打过了 
					y=x[nxt];
					r-=abs(x[nxt]-y);
					continue;
				}
				//可以到的话 fight
				r-=abs(x[nxt]-y);
				y=x[nxt];
				vis[nxt]=1;
				if(b>=a[nxt]){
					b+=a[nxt]; 		//打的过 打 
					count=0;
				} 
				else{
					dir=1;			//打不过 跑
					count++;
				} 
			}
			if(count==2) break;
		}
		cout << b << " " ;
	}

}
void solveC(){
	init();
	long long sum[N];
	//计算前缀和 前面攻击力的总和 
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	long long cha[N];
	//当前攻击力和前面攻击力综合的差值 
	for(int i=1;i<=n;i++){
		cha[i]=a[i]-sum[i-1];
	}
	long long b,y,r;
	while(q--){
		cin >> b >> y >> r;
		int ll = lower_bound(x+1,x+n+1,y)-x; // 找到第一个魔兽 
		int rr = binary2(y+r);//找到可达到的最后一个魔兽
		int mx=ll-1;
		for(int i=ll;i<=rr;i++){
			if(i==ll){
				if(b<a[i]) break;
				else mx=ll;
			}
			else{
				if(sum[i-1]+b<a[i]) break;
				else mx=i;
			}
		} //找到这些差值中第一个大于b的 
		long long ans=b+sum[mx]-sum[ll-1]; 
		cout << ans << " ";
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	if(c==1 || c==2 || c==4 || c==5 || c==6){
		while(t--){
			solveA();
			cout << endl;
		}
	}
	if(c==0 || c==15 || c==16 || c==17){
		while(t--){
			solveC();
			cout << endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
}
