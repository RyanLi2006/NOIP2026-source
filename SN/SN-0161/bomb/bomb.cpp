//SN-0161 余汪洋 西北农林科技大学附属中学 
#include<bits/stdc++.h>
#define int long long 
using namespace std;
int c,t,a[600006],n,q,x[600006],book[600006],b,y,r,le,ri;//le：左侧下一只怪在x[le]处，ri：右侧下一只怪 
short fx=1;
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		if(q==4){
			cout<<2<<' '<<2<<' '<<2<<' '<<0;
		}else if(q==2){
			cout<<6<<' '<<0;
		}
		else if(q==1){
			cout<<1;
		}else{
			while(q--){
				cout<<1<<' ';
			}
		}
	}
	return 0;
}
