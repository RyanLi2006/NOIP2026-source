#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
struct node{
	int val,id;
	bool operator<(node aa)const{
		return id<aa.id;
	}
}a[N];
int n;
bitset<N>flag;
long long sum[N],suc[N],pre[N];
long long dfs(int id,long long x,int y,long long t,int l,int r){
	if(id>=y){
		int lst=id,now_r=r;
		for(int i=r;i<=n&&a[i].val<=x;i++){
			if(t<a[i].id-lst)return x;
			if(flag[i]){
				t-=a[i].id-lst,lst=a[i].id,now_r++;
			}
			else x+=a[i].val,t-=a[i].id-lst,lst=a[i].id,now_r++,flag[i]=1;
		}
		if(t-lst+a[l].id-2*(a[now_r].id-lst)>=0&&l>=1&&x>=a[l].val&&now_r<=n)return dfs(a[l].id,x,y,t-lst+a[l].id-2*(a[now_r].id-lst),l,now_r);
		else return x;
	}
	else{
		int lst=id,now_l=l;
		for(int i=l;i&&a[i].val<=x;i--){
			if(t<lst-a[i].id)return x;
			if(flag[i])t-=lst-a[i].id,lst=a[i].id,now_l--;
			else x+=a[i].val,t-=lst-a[i].id,lst=a[i].id,now_l--,flag[i]=1;
		}
		if(t-a[r].id+lst-2*(lst-a[now_l].id)>=0&&now_l>=1&&x>=a[r].val&&r<=n)return dfs(a[r].id,x,y,t-a[r].id+lst-2*(lst-a[now_l].id),now_l,r);
		else return x;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int q;
		long long x,y,t;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].val;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].id;
		}
		sort(a+1,a+n+1);
		for(int i=1;i<=q;i++){
			for(int i=1;i<=n;i++)flag[i]=0;
			cin>>x>>y>>t;
			int r=n+1,rt=n,lt=1;
			while(lt<=rt){
				int mid=(lt+rt)>>1;
				if(a[mid].id>y)rt=mid-1,r=mid;
				else lt=mid+1;
			}
			cout<<dfs(y,x,y,t,r-1,r)<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
