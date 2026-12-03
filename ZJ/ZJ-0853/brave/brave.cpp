#include<bits/stdc++.h>
using namespace std;
long long oc,t,n,q,a[600005],b,y,j,cnt,x[600005];
void ef(long long l,long long r,long long f){
	if(l>r)return;
	long long mid=(l+r)>>1;
	if(f<x[mid]){
		cnt=mid-1;
		ef(l,mid-1,f);
	}else ef(mid+1,r,f);
}
void cmp1(){
	cin>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++){
			cin>>b>>y>>j;
			cnt=n;
			ef(1,n,y);
			//cout<<cnt<<endl;
			long long lj=cnt,rj=cnt+1,fx=1,ki=0;
			while(true){
				//cout<<lj<<' '<<rj<<' '<<fx<<' '<<ki<<' '<<b<<' '<<y<<' '<<j<<endl;
				if(fx==1){
					if(rj==n+1)break;
					if(abs(y-x[rj])>j)break;
					j-=abs(y-x[rj]);
					y=x[rj];
					if(b>=a[rj]){
						b+=a[rj];ki=0;rj++;
					}else{
						fx=-1;ki++;
						if(ki==2)break;
					}
				}
				if(fx==-1){
					if(lj==0)break;
					if(abs(y-x[lj])>j)break;
					j-=abs(y-x[lj]);
					y=x[lj];
					if(b>=a[lj]){
						b+=a[lj];ki=0;lj--;
					}else{
						fx=1;ki++;
						if(ki==2)break;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return;
}
void cmp2(){
	cin>>t;
	while(t--){
		vector<long long>ans;
		ans.push_back(0);
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=n;i++)ans.push_back(ans[ans.size()-1]+a[i]);
		for(int i=1;i<=q;i++){
			cin>>b>>y>>j;
			cnt=n;
			ef(1,n,y);
			long long lj=cnt,rj=cnt+1,fx=1,ki=0;
			while(true){
				if(fx==1){
					if(rj==n+1)break;
					if(abs(y-x[rj])>j)break;
					if(b>=30){
						y+=j;
						cnt=n;
						ef(1,n,y);
						b+=ans[cnt]-ans[rj-1];
						break;
					}
					j-=abs(y-x[rj]);
					y=x[rj];
					if(b>=a[rj]){
						b+=a[rj];ki=0;rj++;
					}else{
						fx=-1;ki++;
						if(ki==2)break;
					}
				}
				if(fx==-1){
					if(lj==0)break;
					if(abs(y-x[lj])>j)break;
					if(b>=30){
						y-=j;
						ef(1,n,y);
						b+=ans[lj]-ans[cnt];
						break;
					}
					j-=abs(y-x[lj]);
					y=x[lj];
					if(b>=a[lj]){
						b+=a[lj];ki=0;lj--;
					}else{
						fx=1;ki++;
						if(ki==2)break;
					}
				}
			}cout<<b<<" ";
		}
		cout<<endl;
	}
	return;
}
void cmp3(){
	cin>>t;
	while(t--){
		vector<long long>ans,anst;
		ans.push_back(0);anst.push_back(0);
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=n;i++)ans.push_back(ans[ans.size()-1]+a[i]-a[i-1]);
		for(int i=1;i<=n;i++)ans[i]=max(ans[i-1],ans[i]);
		for(int i=1;i<=n;i++)anst.push_back(anst[anst.size()-1]+a[i]);
		for(int i=1;i<=q;i++){
			cin>>b>>y>>j;
			ef(1,n,y+j);
			long long cntg=0,lkg=1,rkg=n;
			while(lkg<=rkg){
				long long mid=(lkg+rkg)>>1;
				if(b>=ans[mid]){
					cntg=mid;
					lkg=mid+1;
				}else rkg=mid-1;
			}
			cntg=min(cntg,cnt);
			cout<<anst[cntg]+b<<endl;
		}
	}
	return;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>oc;
    if(oc==3||oc==10||oc==11||oc==12)cmp2();
    else if(oc==15||oc==16||oc==17)cmp3();
    else cmp1();
    return 0;
}
