#include<bits/stdc++.h>
using namespace std;

#define maxn 600005
#define ll long long
#define smid int mid=(l+r)/2

int c,t;
int n,q;
ll a[maxn],pos[maxn];

struct node{
	ll a;
	int pos;
};

node num[maxn];

bool cmp(node x,node y){
	return x.pos<y.pos;
}

int check(int x){
	int l=1,r=n;
	while(l<r){
		smid;
		if(num[mid].pos<x){
			l=mid+1;
		}
		else{
			r=mid;
		}
	}
	return l;
	 
}

ll solve(ll w,int x,ll k){
	int p=check(x);
	ll nt=k;
	int u=1;
	int l=0,r=0,rec=0;
	for(int i=p;i<=n+1&&i>=0;){
		if(i==0||i==n+1){
			break;
		}
		nt-=abs(x-num[i].pos);
		x=num[i].pos;
		if(nt<0){
			break;
		}
		if(w>=num[i].a){
			w+=num[i].a;
		}
		else{
			if(u==1&&i==r){
				break;
			}
			if(u==-1&&i==l){
				break;
			}
			if(u==1){
				r=i;
			}
			else{
				l=i;
			}
			u=-u;
			if(rec==0){
				rec=i;
				i=p-1;
			}
			else{
				swap(i,rec);
			}
			continue;
		}
		i+=u;
	}
	return w;
}

int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin>>c>>t;
	for(int j=1;j<=t;j++){
		cin>>n>>q;
		
		for(int i=1;i<=n;i++){
			cin>>num[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>num[i].pos;
		}
		while(q--){
			int x;
			ll w,k;
			cin>>w>>x>>k;
			if(x>num[n].pos){
				cout<<w<<" ";
				continue;
			}
			cout<<solve(w,x,k)<<" "; 
		}
		cout<<"\n";
		
	}
	
	
	return 0;
} 
