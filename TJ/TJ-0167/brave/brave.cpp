#include<bits/stdc++.h>
using namespace std;
long long a[500005],b[500005],s[500005],c[500005],cnt[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	long long taskid,t;
	cin>>taskid>>t;
	while(t--){
		long long n,q;
		cin>>n>>q;
		long long mx=0;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
			mx=max(mx,a[i]);
			s[i]=s[i-1]+a[i];
		}
		for(long long i=1;i<=n;i++){
			cin>>b[i];
		}
		if(taskid<=12){
			while(q--){
				long long atk,pos,tim,Cnt=0;
				cin>>atk>>pos>>tim;
				if(pos>b[n]){
					cout<<atk;
					if(q) cout<<" ";
					continue;
				}
				long long l,r,op=0;
				long long L=1,R=n;
				long long mid=(L+R)>>1ll;
				while(L<=R){
					if(b[mid]<pos){
						L=mid+1; 
					}
					else{
						R=mid-1;
					}
					mid=(L+R)>>1ll;
				}
				l=R,r=L;
				long long tmp=0;
				while(tmp<tim){
					Cnt++;
					if(op==0){
						if(r==n+1){
							break;
						}
						if(atk>=mx){
							long long L=r,R=n;
							long long mid=(L+R)>>1ll;
							while(L<=R){
								if((tmp+(b[mid]-pos))<=tim){
									L=mid+1;
								}
								else{
									R=mid-1;
								}
								mid=(L+R)>>1ll;
							}
							atk+=s[R]-s[r-1];
							break;
						}
						if((tmp+(b[r]-pos))<=tim){
							tmp+=(b[r]-pos);
							pos=b[r];
							if(atk>=a[r]){
								atk+=a[r];
								r++;
							}
							else{
								op=1;
								cnt[r]++;
								if(cnt[r]==2){
									break;
								}
							}
						}
						else{
							break;
						}
					}
					else{
						if(l==0){
							break;
						}
						if(atk>=mx){
							long long L=1,R=l;
							long long mid=(L+R)>>1ll;
							while(L<=R){
								if((tmp+(pos-b[mid]))<=tim){
									R=mid-1;
								}
								else{
									L=mid+1;
								}
								mid=(L+R)>>1ll;
							}
							atk+=s[l]-s[L-1];
							break;
						}
						if((tmp+(pos-b[l]))<=tim){
							tmp+=(pos-b[l]);
							pos=b[l];
							if(atk>=a[l]){
								atk+=a[l];
								l--;
							}
							else{
								op=0;
								cnt[l]++;
								if(cnt[l]==2){
									break;
								}
							}
						}
						else{
							break;
						}
					}
				}
				cout<<atk;
				if(q) cout<<" ";
				for(long long i=l;i<=r;i++){
					cnt[i]=0;
				}
			}
			if(t) cout<<"\n";
			for(long long i=1;i<=n;i++){
				s[i]=0;
			}
		}
		else{
			for(long long i=1;i<=n;i++){
				c[i]=max(c[i-1],a[i]-s[i-1]);
			}
			while(q--){
				long long atk,pos,tim;
				cin>>atk>>pos>>tim;
				long long L=1,R=n;
				long long mid=(L+R)>>1ll;
				while(L<=R){
					if(((b[mid]-pos)<=tim)&&(atk>=c[mid])){
						L=mid+1;
					}
					else{
						R=mid-1;
					}
					mid=(L+R)>>1ll;
				}
				cout<<atk+s[R];
				if(q) cout<<" ";
			}
			if(t) cout<<"\n";
			for(long long i=1;i<=n;i++){
				s[i]=c[i]=0;
			}
		}
	}
	return 0;
}
