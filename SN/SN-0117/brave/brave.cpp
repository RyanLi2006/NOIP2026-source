//SN-0117 孙一铭 西安高新一中实验中学
#include<bits/stdc++.h>
using namespace std;
constexpr int N = 5e6+5;

int c,t;
long long n,q,a[N],x[N];
long long b,y,r;

long long s[N];
long long ori[N];
inline int lowbit(int x) {
	return x&(-x);
}

void add(int pos,int val) {
	for(int xx = pos; xx<=n; xx+=lowbit(xx)) {
		s[xx]+=val;
	}
	return;
}

int get(int pos) {
	int ans=0;
	while(pos>0) {
		ans+=s[pos];
		pos-=lowbit(pos);
	}
	return ans;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
cin>>c>>t;
	while(t--) {
		
		cin>>n>>q;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
		}
		
		for(int i=1; i<=n; i++) {
			cin>>x[i];
			add(i,1);
		}
		
		for(int i=1;i<=n;i++) ori[i]=s[i];
		
//		for(int i=1;i<n;i++) {
//					if(s[i]>s[i+1]) {
//						for(int j=1;j<=n;j++) cout<<s[j]<<" ";
//						cout<<endl;
//						break;
//					}
//				}
		
		int cnt=0;
		while(q--) {
			cnt++;
			for(int i=1;i<=n;i++) s[i]=ori[i];
			int fac=1;
			cin>>b>>y>>r;
		
			int ll = 1,rr = n;
			while(ll<=rr) {
				int mid = (ll+rr)/2;
				if(x[mid]>=y) rr=mid-1;
				else ll=mid+1;
			}
			
			
			int cir=0;		
			//rr+1 -> nex pos
			int nepos=rr+1;
			
			while(r>0) {
				if((fac==1&&nepos>n)||(fac==-1&&nepos<1)) {
					break;
				}
				
				
				
				r-=abs(x[nepos]-y);
				if(r<0) break;
				y=x[nepos];
				if(b>=a[nepos]) {
					b+=a[nepos];
					add(nepos,-1);
//					if(get(nepos)<=0)cout<<get(nepos)<<" "<<nepos<<endl;
//					cout<<endl;
					cir=0;
				}
				else {
					fac=-fac,cir++;
				}
				
				if(cir>=2) break;
				
				int lll,rrr;
				if(fac==1) {
					lll = nepos,rrr=n;
					while(lll<=rrr) {
						int mid = (lll+rrr)/2;
						if(get(mid)-get(nepos)>=1) rrr=mid-1;
						else lll=mid+1;
					}
					nepos = rrr+1;
				} else {
					lll = 1,rrr=nepos;
					while(lll<=rrr) {
						int mid = (lll+rrr)/2;
						if(get(nepos)-get(mid)>=1) rrr=mid-1;
						else lll=mid+1;
					}
					nepos = rrr+1;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}

	return 0;
}
