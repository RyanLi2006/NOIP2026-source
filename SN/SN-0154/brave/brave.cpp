//SN-0154 刘泽 西安铁一中滨河高级中学 
#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

ll c,T;

struct mowu{
	ll site;
	ll gong;
	bool die;
}a[2001];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>T;
	for(ll k=1;k<=T;k++){
		ll num,q;
		cin>>num>>q;
		for(ll i=1;i<=num;i++)cin>>a[i].gong;
		for(ll i=1;i<=num;i++)cin>>a[i].site;
		
		
		for(ll i=1;i<=q;i++){
			ll nowsite=0;
			ll ygong=0;
			long long t=0;
			cin>>ygong>>nowsite;
			cin>>t;
			ll l=0,r=0;
			
			for(ll j=1;j<=num;j++){
				if(a[j].site<nowsite && a[j+1].site>nowsite){
					l=j;
					r=j+1;
				}
			}
			if(nowsite<a[l].site){
				l=0;
				r=1;
			}
			if(nowsite>a[r].site){
				l=num;
				r=num+1;
			}
		
			while(a[l].die==true)l--;
			while(a[r].die==true)r++;
			
			ll zhuan=0;
				
			while(t>0){
				
				if(l<=0 && zhuan%2!=0)break;
				
				if(r>num && zhuan%2==0)break;
				
				if(a[r].gong>ygong && a[l].gong>ygong)break;
				
				while(a[l].die==true)l--;
				while(a[r].die==true)r++;
				
				if(zhuan%2==0){
					if(ygong>=a[r].gong && t>=(a[r].site-nowsite)){
						ygong+=a[r].gong;
						t-=(a[r].site-nowsite);
						nowsite=a[r].site;
						a[r].die==true;
						r++;
					}
					else if(t<(a[r].site-nowsite))break;
					else if(ygong<a[r].gong && t>=(a[r].site-nowsite)){
						t-=(a[r].site-nowsite);
						nowsite=a[r].site;
						zhuan++;
					}
				}
				if(zhuan%2!=0){
					if(ygong>=a[l].gong && t>=(nowsite-a[l].site)){
						ygong+=a[l].gong;
						t-=(nowsite-a[l].site);
						nowsite=a[l].site;
						a[l].die==true;
						l--;
					}
					else if(t<(nowsite-a[r].site))break;
					else if(ygong<a[l].gong && t>=(nowsite-a[l].site)){
						t-=(nowsite-a[l].site);
						nowsite=a[l].site;
						zhuan++;
					}
				}
			}
			cout<<ygong<<" ";
		}
			cout<<endl;
			for(ll i=1;i<=num;i++){
				a[i].site=0;
				a[i].gong=0;
				a[i].die=false;
			}
	}
	return 0;
}
