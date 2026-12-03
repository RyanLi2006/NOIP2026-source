#include<bits/stdc++.h>
using namespace std;
const int N=5e5+100;
long long a[N],x[N],b,y,r,n,q,sum[N];
int c,T;
namespace subtask1{
	void solve(){
		long long yy=b;
		int posx=lower_bound(x+1,x+1+n,y)-x;
		int head=posx-1;
		int tail=posx;
		bool flag=1;
		int cnt=0;
		long long pos=y;
		if(posx>n){
			cout<<b<<" ";
			return;
		}
		while(true){
			if(flag){
				if(r>=abs(x[tail]-pos)){
					r-=abs(x[tail]-pos);
					if(yy>=a[tail]){
						yy+=a[tail];
						pos=x[tail];
						if(tail==n) break;
						tail++;
						cnt=0;
						flag=1;
					}else{
						pos=x[tail];
						flag=0;
						cnt++;
					}
				}else{
					break;
				}
			}else{
				if(r>=abs(x[head]-pos)){
					r-=abs(x[head]-pos);
					pos=x[head];
					if(yy>=a[head]){
						yy+=a[head];
						if(head==1) break;
						head--;
						cnt=0;
						flag=0;
					}else{
						pos=x[head];
						flag=1;
						cnt++;
					}
				}else{
					break;
				}
			}
			if(cnt>=2) break;
		}
		cout<<yy<<' ';
	}
}
namespace subtask2{
	long long gets_front(int now_pos,long long rem){
		int pp=lower_bound(x+1,x+1+n,x[now_pos]-rem)-x;
		return sum[now_pos-1]-sum[pp-1];
	}
	long long gets_back(int now_pos,long long rem){
		int pp=upper_bound(x+1,x+1+n,x[now_pos]+rem)-x-1;
		return sum[pp]-sum[now_pos];
	}
	void solve(){
		long long yy=b;
		int posx=lower_bound(x+1,x+1+n,y)-x;
		int head=posx-1;
		int tail=posx;
		bool flag=1;
		int cnt=0;
		long long pos=y;
		if(posx>n){
			cout<<b<<" ";
			return;
		}
		while(true){
			if(flag){
				if(r>=abs(x[tail]-pos)){
					r-=abs(x[tail]-pos);
					if(yy>=a[tail]){
						yy+=a[tail];
						if(yy>=30){
							yy+=gets_back(tail,r);
							break;
						}
						pos=x[tail];
						if(tail==n) break;
						tail++;
						cnt=0;
						flag=1;
					}else{
						pos=x[tail];
						flag=0;
						cnt++;
					}
				}else{
					break;
				}
			}else{
				if(r>=abs(x[head]-pos)){
					r-=abs(x[head]-pos);
					pos=x[head];
					if(yy>=a[head]){
						yy+=a[head];
						if(yy>=30){
							yy+=gets_front(head,r);
							break;
						}
						if(head==1) break;
						head--;
						cnt=0;
						flag=0;
					}else{
						pos=x[head];
						flag=1;
						cnt++;
					}
				}else{
					break;
				}
			}
			if(cnt>=2) break;
		}
		cout<<yy<<' ';
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	for(int t=1;t<=T;t++){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			if(n<=2000&&q<=2000) subtask1::solve();
			else subtask2::solve();
		}
		cout<<"\n";
	}
	return 0;
}
