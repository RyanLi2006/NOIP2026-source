#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int maxn=5e5+10;
int c,tt,n,q,a[maxn],x[maxn],sum[maxn],st[22][maxn],st1[22][maxn],cnt[maxn];
inline int query(int x,int y){
	int k=__lg(y-x+1);
	return max(st[k][x],st[k][y-(1<<k)+1]);
}
inline int query1(int x,int y){
	int k=__lg(y-x+1);
	return max(st1[k][x],st1[k][y-(1<<k)+1]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>tt;
	for(int quxi=1;quxi<=tt;quxi++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
			st[0][i]=a[i]+sum[i];
			st1[0][i]=a[i]-sum[i-1];
			cnt[i]=0;
		}
		for(int j=1;j<=20;j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
				st1[j][i]=max(st1[j-1][i],st1[j-1][i+(1<<(j-1))]);
			}
		}
		x[n+1]=1e9+1;
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		vector<int> ma;
		for(int jian=1;jian<=q;jian++){
			int at,pos,t,op=1,st;
			cin>>at>>pos>>t;
			for(int u:ma){
				cnt[u]=0;
			}
			ma.clear();
			int l=0,r=n+1;
			while(l+1<r){
				int mid=l+r>>1;
				if(x[mid]>pos){
					r=mid;
				}
				else{
					l=mid;
				}
			}
			if(r==n+1){
				if(jian==q)cout<<at;
						else cout<<at<<' ';
				continue;
			}
			if(x[r]-pos>t){
				if(jian==q)cout<<at;
						else cout<<at<<' ';
				continue;
			}
			t-=(x[r]-pos);
			st=r;
			if(at<a[r]){
				op=2;cnt[r]++;
				ma.push_back(r);
				if(r==1||at<a[r-1]){
					if(jian==q)cout<<at;
						else cout<<at<<' ';
					continue;
				}
			}
			int L=st-1,R=st;
			while(1){
				if(op==1){
					if(R==n+1){
						if(jian==q)cout<<at;
						else cout<<at<<' ';
						break;
					}
					if(x[R]-x[st]>t){
						if(jian==q)cout<<at;
						else cout<<at<<' ';
						break;
					}
					t-=x[R]-x[st];
					st=R;
					cnt[st]++;
					ma.push_back(st);
					if(a[st]>at&&cnt[st]==1){
						op=2;
						continue;
					}
					if(a[st]>at&&cnt[st]==2){
						if(jian==q)cout<<at;
						else cout<<at<<' ';
						break;
					}
					int l=st,r=n+1;
					while(l+1<r){
						int mid=l+r>>1;
						if(query1(st,mid)+sum[st-1]<=at&&t>=x[mid]-x[st]){
							l=mid;
						}
						else{
							r=mid;
						}
					}
					if(l==n){
						at+=sum[n]-sum[st-1];
						if(jian==q)cout<<at;
						else cout<<at<<' ';
						break;
					}
					if(x[l+1]-x[st]>t){
						at+=sum[l]-sum[st-1];
						if(jian==q)cout<<at;
						else cout<<at<<' ';
						break;
					}
					t-=x[l+1]-x[st];
					at+=sum[l]-sum[st-1];
					op=2;
					R=l+1;
					st=R;
				}
				else{
					if(L==0){
						if(jian==q)cout<<at;
						else cout<<at<<' ';
						break;
					}
					if(x[st]-x[L]>t){
						if(jian==q)cout<<at;
						else cout<<at<<' ';
						break;
					}
					t-=x[st]-x[L];
					st=L;
					cnt[st]++;
					ma.push_back(st);
					if(a[st]>at&&cnt[st]==1){
						op=1;
						continue;
					}
					if(a[st]>at&&cnt[st]==2){
						if(jian==q)cout<<at;
						else cout<<at<<' ';
						break;
					}
					int l=0,r=st;
					while(l+1<r){
						int mid=l+r>>1;
						if(x[st]-x[mid]<=t&&at>=query(mid,st)-sum[st]){
							r=mid;
						}
						else{
							l=mid;
						}
					}
					if(r==1){
						at+=sum[st];
						if(jian==q)cout<<at;
						else cout<<at<<' ';
						break;
					}
					if(x[st]-x[r-1]>t){
						at+=sum[st]-sum[r-1];
						if(jian==q)cout<<at;
						else cout<<at<<' ';
						break;
					}
					t-=x[st]-x[r-1];
					at+=sum[st]-sum[r-1];
					L=r-1;
					op=1;
					st=L;
				}
			}
		}
		cout<<'\n';
	}
	return 0;
}

//注意到回折最多30次
//模拟即可 st表加二分枚举单次最远距离 外加考虑时间 

//29 30 30 29 30 31
