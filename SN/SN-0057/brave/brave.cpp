//SN-0057 陈曦仲 创新港中学（创新港西安交通大学附属中学） 
/*#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500010],x[500010],b,r,y,suml[500010],k,sumr[500010],kk,dy;
struct node{
	long long a,x,pre,id;
}gl[500010],gr[500010];
bool cmp(node x,node y){
	if(x.pre!=y.pre) return x.pre<y.pre;
	return x.x<y.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		kk=k=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			suml[i]=suml[i-1]+a[i];
		}
		for(int i=n;i;i--){
			sumr[i]=sumr[i+1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=n;i++){
			long long l=1,r=n,mb=suml[i-1]-a[i],jl;
			while(l<=r){
				long long mid=(l+r)/2;
				if(suml[mid-1]<=mb) l=mid+1;
				else{
					r=mid-1;
					jl=mid;
				}
			}
			if(jl>i) continue;
			gl[++k].a=a[i];
			gl[k].pre=jl;
			gl[k].x=x[i];
			gl[k].id=i;
		}
		for(int i=1;i<=n;i++){
			long long l=1,r=n,mb=sumr[i+1]-a[i],jl;
			while(l<=r){
				long long mid=(l+r)/2;
				if(sumr[mid+1]<=mb) r=mid-1;
				else{
					l=mid+1;
					jl=mid;
				}
			}
			if(jl<i) continue;
			gr[++kk].a=a[i];
			gr[kk].pre=jl;
			gr[kk].x=x[i];
			gr[kk].id=i;
		} 
		sort(gl+1,gl+k+1,cmp);
		sort(gr+1,gr+kk+1,cmp);
/*		for(int i=1;i<=k;i++){
			cout<<gl[i].x<<' '<<gl[i].a<<' '<<gl[i].pre<<'\n';
		}
//		cout<<'\n';
		while(q--){
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<'\n';
				continue;
			}
			long long l=1,r=n;
			while(l<=r){
				long long mid=(l+r)/2;
				if(x[mid]==y){
					dy=mid;
					break;
				}else if(x[mid]>y){
					dy=mid;
					r=mid-1;
				}else l=mid+1;
			}
			l=1,r=k;
			long long rr;
			while(l<=r){
				long long mid=(l+r)/2;
				if(gl[mid].pre<=dy){
					rr=mid;
					l=mid+1;
				}else{
					r=mid-1;
				}
			}
			l=1,r=rr;
			long long ll;
			while(l<=r){
				long long mid=(l+r)/2;
				if(gl[mid].x>=y){
					ll=mid;
					r=mid-1;
				}else l=mid+1;
			}
	//		cout<<y<<' '<<dy<<' '<<ll<<' '<<rr<<'\n';
			long long mr=-1,bb=-1;
			for(int i=ll;i<=rr;i++){
				if(suml[gl[i].id-1]-suml[dy-1]+b<a[gl[i].id-1]) break;
				if(i==rr) mr=n;
				else mr=gl[i+1].id-1;
				bb=suml[gl[i+1].id-1]-suml[dy-1]+b;
			}
			if(mr==-1){
				
			}else if(mr-y>=r){
				l=1,r=n;
				long long mb=y+mr,w;
				while(l<=r){
					long long mid=(l+r)/2;
					if(x[mid]>mb) r=mid-1;
					else{
						l=mid+1;
						w=mid;
					}
				}
				cout<<b+suml[w]-suml[dy-1]<<'\n';
			}
		}
	//	cout<<'\n';   999999145 -149 98
	}
	return 0;999999633
}*/
#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500010],x[500010],b,y,r,sum[500010];
vector<long long>v;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c>=15&&c<=17){
		while(t--){
			cin>>n>>q;
		for(int i=1;i<=n;i++){
				cin>>a[i];
				sum[i]=sum[i-1]+a[i];
				if(sum[i]>sum[i-1]*2) v.push_back(i);
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
		while(q--){
			cin>>b>>y>>r;
			long long w=y;
			for(int i=0;i<v.size();i++){
				r-=x[v[i]]-w;
				if(r<0) break;
				b+=sum[v[i]-1]-sum[v[i-1]-1];
				if(b<a[i]) break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
		}
		
		return 0;
	}
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			x[n+1]=x[n]+1;
		while(q--){
			cin>>b>>y>>r;
			long long xx;
			for(int i=1;i<=n+1;i++){
				xx=i;
				if(x[i]>y){
					break;
				}
			}
			
			long long w=y;
			for(int i=xx;i<=n+1;i++){
				r-=x[i]-w;
				if(r<0) break;
				w=x[i];
				if(a[i]>b) break;
				b+=a[i];
			}
			if(w>=x[n]){
				cout<<b<<' ';
				continue;
			}
			r-=w-y;
			if(r<0){
				cout<<b<<' ';
				continue;
			}
			w=y;
			for(int i=xx-1;i;i--){
				r-=w-x[i];
				if(r<0) break;
				if(a[i]>b) break;
				b+=a[i];
				w=x[i];
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}


