#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=2e5+9;
/*
we can only make the leaf explode
and there must be a binary search
then what?
maybe T3 is easier
oh no
T3 is stuck
it's a mess
my brain is burnt
how shall we go?
go to the mxd last, and use the tp on the longest backlash
it has no good traits
100+88+8+0=196 pts
no more hope
*/
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>cid>>T;
	while(T--) solve();
	return 0;
}
