#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
void sync(){
    ios::sync_with_stdio(0);
    cin.tie(NULL),cout.tie(NULL);
}
int t,c,n,q,a[N],x[N],fs[N],bs[N]; //st表示从i开始到（1<<j)位的max logn处理区间i，j最大值 （a[i]-sum[k]) 
int fst[N][21],bst[N][21],ans;



int disf(int x,int y){
	return fs[y-1]-fs[x-1];
}
void pref(){
	for(int i=1;i<=n;i++) 
		fst[i][0]=i;
	for(int i=1;i<=19;i++)
		for(int j=1;j<=n;j++) {
			int k1=a[fst[j][i-1]]-disf(j,j+(1<<(i-1)));
			int k2=a[fst[j+(1<<(i-1))][i-1]]-disf(j+(1<<(i-1)),j+(1<<i));
			if(k1>=k2) 
				fst[j][i]=fst[j][i-1];
			else 
				fst[j][i]=fst[j+(1<<i)][i-1];
		}
}
int queryf(int x,int y){
	int st=x;
	int res=0;
	for(int i=19;i>=0;i--)
	{
		if((y-x)>=(1<<i)){
			x+=(1<<i);
			if(a[res]<a[fst[x][i]]) res=fst[x][i];
		}
	}
	return a[res]-disf(st,res);
}



int disb(int x,int y){
	return bs[x+1]-bs[y+1];
}
void preb(){
	for(int i=1;i<=n;i++) bst[i][0]=i;
	for(int i=1;i<=19;i++)
		for(int j=n;j>=1;j--) {
			if(j-(1<<i)<0)  continue;
			int k1=a[bst[j][i-1]]-disb(j-(1<<(i-1)),j);
			int k2=a[bst[j-(1<<(i-1))][i-1]]-disb(j-(1<<i),j-(1<<(i-1)));
			if(k1>k2) bst[j][i]=bst[j][i-1];
			else bst[j][i]=bst[j-(1<<i)][i-1];
		}
}
int queryb(int x,int y){
	int res=n;
	int st=x;
	for(int i=19;i>=0;i--)
		if((x-y)>=(1<<i)){
			x-=(1<<i);
			if(a[res]<=a[bst[x][i]]) res=bst[x][i];
		}
	return a[res]-disf(st,res);
}


int new_strong(bool opt,int lst,int &r,int skill){//0表示正走 1表示反走 lst表示能走到第一个的魔物编号 r表示还剩用了多少时间  skill表示现在的能力 
	int res=0;
	if(!opt){
		for(int i=lst;i<=n && x[i]-x[lst]>r;i++)  {
			if(queryf(lst,i)>skill) {
				res=i-1,ans+=disf(lst,i),r-=x[i]-x[lst];
				break;
			} 
		}
	}
	else {
		for(int i=lst;i>=0 && x[lst]-x[i]>r;i--)  {
			if(queryb(i,lst)>skill) {
				res=i+1,ans+=disb(i,lst),r-=x[lst]-x[i];
				break;
			}
		}
	}
	return res;
}


signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    sync();
    cin>>c>>t;
    while(t--){
    	cin>>n>>q;
    	for(int i=1;i<=n;i++) cin>>a[i],fs[i]=fs[i-1]+a[i];
    	for(int i=n;i>=1;i--) bs[i]=bs[i+1]+a[i];
    	for(int i=1;i<=n;i++) cin>>x[i];
    	int b,y,r,lst[2];//lst0 表示正走从哪里开始，lst1表示反走从哪里开始 opt表示下一步正走还是反走 
    	bool opt=0;
    	pref();
    	preb();
    	while(q--){
    		cin>>b>>y>>r;
    		ans=b;
    		lst[0]=lower_bound(x+1,x+n+1,y)-x-1;
    		r-=x[lst[0]]-y;
    		lst[1]=lower_bound(x+1,x+n+1,y)-x;
//    		cout<<"\n";
//    		cout<<lst[1]<<" "<<lst[0]<<" ";
//    		cout<<"\n";
    		while(r>0)
    		{
    			if(opt==0)
    				{
    					lst[1]=new_strong(0,lst[opt],r,ans);
    					if(abs(x[lst[1]]-x[lst[0]])>r) break;
					}
    			else {
    				lst[0]=new_strong(1,lst[opt],r,ans);
					if(abs(x[lst[0]]-x[lst[1]])>r) break;
				}
			}
			cout<<ans<<" ";
		} 
    	cout<<"\n";
	} 
    return 0;
}
