/*
tried, tired, retired 
the failure in MO2026 almost beat me down,
i don't know what makes me stick to now,
i don't know what i should do,
i don't know where i will go,
i don't know why i am so bad,
the only thing i know is that i mess everything up,
several days before, i test cmo2026 day1&2 by myself,
the score is [48,51]+21 == [69,72], with the time spent 2h+3h 
it must greatly > Ag(actually i guess it < Au), but i didn't really take part in cmo,
geometry is too harrrrrrrrrd for me
furthermore, i was adjust from class1 to class7, ehh, sad
i may speak too much words to express my tireness,
and i even do not know if i spell "tireness" right,
and the decision that using English to say some useless words looks ehh (some bad words)
now i succeed in passing time(30min), that's the only thing i succeed in recent times
oh, i haven't work T2T3T4 out
i hope 100+48+8+0=156 can get 1=
ehh, it won't happen, right?
i always fails
including writing English setences like "i always fail"(fail didn't match the subject "i")
i always fail
ialwaysfail
IAlvvAYzFAIl
141vv4V2E411
I...
all...
fail...
.
.
.
Oh, someone in front of the screen?
did you see my ... ehh words?
if it is, sorry to affect your mood,
the there have <henduo> problems in these words

the 13:00 is coming, my OI life is coming to its end.
Hope my friends can realize their dream,
to join in the NOI, CMO and so on,
experience the better life.
to me, i am just a poor
s
 i
  l
   l
    y guy
    
oh my time has come,

bye
*/
#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
void test1(){
	cin>>n>>q;
	vector<int> a(n+1),b(n+1);
	vector<vector<int>> g(n+1);
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	sort(b.begin()+1,b.begin()+n+1);
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	while(q--){
		int w,r;
		cin>>w>>r;
		cout<<b[max(n-w-1,0)]<<"\n";
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--) test1();
	return 0;
}

