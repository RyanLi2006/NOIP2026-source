#include<bits/stdc++.h>
#define ll long long
 using namespace std;
 const ll N = 5e5 + 10;
 ll c,T;
 
 struct Node
 {
 	ll atk,pos;
 }arr[N];
 
  
 ll find_pos(ll l,ll r,ll aim);
 void solve_C();
 
 void solve()
 {
 	ll n,q;
 	cin>>n>>q;
 	for(ll i = 1;i <= n;i++)
 	{
 		cin>>arr[i].atk;
 	}
 	for(ll i = 1;i <= n;i++)
 	{
 		cin>>arr[i].pos;
 	}
 	while(q--)
 	{
 		ll atk,pos,time;
 		cin>>atk>>pos>>time;
 		ll mid = find_pos(1,n,pos);
 		ll l = mid - 1,r = mid;
 		bool shift = false;
 		bool forward = true,backward = true;
 		while(l >= 0 && r <= n && time > 0)
 		{
 			if(pos > arr[n].pos)
 			{
 				break;
		 	}
 			if(!forward && !backward)
 			{
 				break;
		 	}
 			if(!shift)
 			{
 				if(time < (arr[r].pos - pos))
 				{
 					break;
			 	}
 				time = time - abs(arr[r].pos - pos) ;
 				pos = arr[r].pos;
 				if(arr[r].atk > atk)
 				{
 					forward = false;
 					shift = !shift;
			 	}
			 	else
			 	{
			 		atk += arr[r].atk;
			 		r++;
			 		backward = true;
			 	}
		 	}
		 	else
		 	{
 				if(time < (pos - arr[l].pos))
 				{
 					break;
			 	}
 				time =time - abs(pos - arr[l].pos);
 				pos = arr[l].pos;
 				if(arr[l].atk > atk)
 				{
 					backward = false;
 					shift = !shift;
			 	}
			 	else
			 	{
			 		atk += arr[l].atk;
			 		l--;
			 		forward = true;
			 	}
		 	}
	 	}
	 	cout<<atk<<' ';
 	}
 	return ;
 }
 
 int main()
 {
 	freopen("brave.in","r",stdin);
 	freopen("brave.out","w",stdout);
 	ios::sync_with_stdio(false);
 	cin.tie(nullptr); cout.tie(nullptr);
 	cin>>c>>T;
 	if((c >= 15 && c <= 17))
 	{
 		while(T--)
 		{
 			solve_C();
 			cout<<'\n';
	 	}
	 	return 0;
 	}
 	while(T--)
 	{
 		solve();
 		cout<<'\n';
 	}
 	return 0;
 }
 
  
 void solve_C()
 {
 	ll n,q;
 	cin>>n>>q;
 	for(ll i = 1;i <= n;i++)
 	{
 		cin>>arr[i].atk;
 	}
 	for(ll i = 1;i <= n;i++)
 	{
 		cin>>arr[i].pos;
 	}
 	while(q--)
 	{//只要不行就输出了 
 		ll atk,pos,time;
 		cin>>atk>>pos>>time;
 		ll cnt = 1;
 		time = time - abs(arr[cnt].pos - pos);
 		pos = arr[cnt].pos;
 		while(cnt <= n && time > 0)
 		{
 			if(pos > arr[n].pos)
 			{
 				break;
		 	}
			if(time < (arr[cnt].pos - pos))
			{
				break;
		 	}
			time = time - abs(arr[cnt].pos - pos) ;
			pos = arr[cnt].pos;
			if(arr[cnt].atk > atk)
			{
				break;
		 	}
		 	else
		 	{
		 		atk += arr[cnt].atk;
		 		cnt++;
		 	}
	 	}
	 	cout<<atk<<' ';
 	}
 	return ;
 }
  
 ll find_pos(ll l,ll r,ll aim)
 {
 	if(l >= r)
 	{
 		return l;
 	}
 	ll mid = (l + r) >> 1;
 	if(arr[mid].pos < aim && arr[mid + 1].pos > aim)
 	{
 		return mid + 1;
 	}
 	if(arr[mid + 1].pos < aim)
 	{
 		return find_pos(mid + 1,r,aim);
 	}
 	else
 	{
 		return find_pos(l,mid,aim);
 	}
 }