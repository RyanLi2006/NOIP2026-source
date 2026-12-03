#include <bits/stdc++.h>
using namespace std;
bool debug = 0;

void solve(){
    long long mob_num,aris_challenge;
    cin>>mob_num>>aris_challenge;
    long long mob_attack[mob_num],mob_locate[mob_num];
    bool mob_alive[mob_num];
    bool sta;
    long long aris_attack[aris_challenge],aris_locate[aris_challenge],aris_time[aris_challenge];

    //input
    for(int i=0;i<mob_num;i++){
        cin>>mob_attack[i];
        mob_alive[i] = true;
    }
    for(int i=0;i<mob_num;i++){
        cin>>mob_locate[i];
    }
    for(int i=0;i<aris_challenge;i++){
        cin>>aris_attack[i]>>aris_locate[i]>>aris_time[i];
    }
    //cout<<"input done"<<endl;
    //simulation
    for(int i=0;i<aris_challenge;i++){
        if(debug) cout<<"sim "<<i+1<<" start"<<endl;
        //find aris front mob
        int aris_front_mob;
        bool aris_face_front = true;
        bool can_find_aris_front = false;
        for(int j=0;j<mob_num;j++){
            //if(mob_locate[j]<aris_locate[i] && mob_locate[j+1]>aris_locate[i]){
            if(mob_locate[j]>aris_locate[i] && mob_alive[j]){
                aris_front_mob=j;
                if(debug) cout<<"mob_locate[j]="<<mob_locate[j]<<",aris_locate[i]="<<aris_locate[i]<<endl;
                if(debug) cout<<"aris_front_mob="<<j+1<<endl;
                can_find_aris_front = true;
                break;
            }
        }
        if(!can_find_aris_front){
        	cout<<aris_attack[i];
        	break;
		}
        //cout<<"aris_time[i]="<<aris_time[i]<<endl;
        while(aris_time[i]>0){
        	if(aris_locate[i]>=mob_locate[mob_num-1] && aris_face_front){
        		aris_time[i]=0;
        		if(debug) cout<<"aris get out"<<endl;
        		break;
			}
			if(!aris_face_front && aris_locate[i]<=mob_locate[0]){
        		aris_time[i]=0;
        		if(debug) cout<<"aris get out"<<endl;
        		break;
			}
            if(debug) cout<<"challenge "<<i<<" training"<<endl;
            if(debug) if(aris_face_front) cout<<"aris_face_front"<<endl;
            else cout<<"aris_face_back"<<endl;
            if(debug) cout<<"aris_loc="<<aris_locate[i]<<endl;
            //fight
            if(aris_face_front){
                if(debug) cout<<"aris attack forward."<<endl;
                if(debug) if(mob_alive[aris_front_mob]) cout<<"mob_alive[aris_front_mob]("<<aris_front_mob<<")"<<endl;
                else cout<<"mob_not_alive[aris_front_mob]"<<endl;
                //face front
                if(mob_alive[aris_front_mob]){
                	if(aris_time[i]-(mob_locate[aris_front_mob]-aris_locate[i])<0) break; 
                    if(debug) cout<<"aris face alive mob.mob:"<<mob_attack[aris_front_mob]<<",aris:"<<aris_attack[i]<<endl;
                    if(mob_attack[aris_front_mob]<=aris_attack[i]){
                        if(debug) cout<<"aris win."<<endl;
                        aris_attack[i]+=mob_attack[aris_front_mob];
                        mob_alive[aris_front_mob] = false;
                        sta = true;
                    }else{
                        if(debug) cout<<"aris lose.BEACUSE "<<mob_attack[aris_front_mob]<<endl;
                        aris_face_front=false;
                        sta = false;
                    }
                }else{
                    if(debug) cout<<"aris see nobody"<<endl;
                    aris_front_mob++;
                }
                if(debug) cout<<"aris time have "<<aris_time[i]-(mob_locate[aris_front_mob]-aris_locate[i])<<endl;
                if(debug) cout<<"cost:"<<mob_locate[aris_front_mob]-aris_locate[i]<<endl;
                if(debug) cout<<"mob loc "<<mob_locate[aris_front_mob]<<endl;
                if(debug) cout<<"aris loc "<<aris_locate[i]<<endl;
                aris_time[i]-=mob_locate[aris_front_mob]-aris_locate[i];
                if(aris_time[i]<0) break;
                aris_locate[i]=mob_locate[aris_front_mob];
                if(sta) aris_front_mob++;
            }else{
                if(debug) cout<<"aris attack backward."<<endl;
                if(debug) if(mob_alive[aris_front_mob-1]) cout<<"mob_alive[aris_front_mob-1]("<<aris_front_mob-1<<")"<<endl;
                else cout<<"mob_not_alive[aris_front_mob-1]"<<endl;
                //face back
                if(mob_alive[aris_front_mob-1]){
                	if(aris_time[i]-(aris_locate[i]-mob_locate[aris_front_mob-1])<0) break;
                    if(debug) cout<<"aris face alive mob."<<endl;
                    if(mob_attack[aris_front_mob-1]<=aris_attack[i]){
                        if(debug) cout<<"aris win."<<endl;
                        aris_attack[i]+=mob_attack[aris_front_mob-1];
                        mob_alive[aris_front_mob-1] = false;
                        sta = true;
                    }else{
                        if(debug) cout<<"aris lose.BEACUSE "<<mob_attack[aris_front_mob-1]<<endl;
                        aris_face_front=true;
                        sta = false;
                    }
                }else{
                    if(debug) cout<<"aris see nobody"<<endl;
                    aris_front_mob++;
                }
                if(debug) cout<<"aris time have "<<aris_time[i]-(aris_locate[i]-mob_locate[aris_front_mob-1])<<endl;
                aris_time[i]-=aris_locate[i]-mob_locate[aris_front_mob-1];
                if(aris_time[i]<0) break;
                aris_locate[i]=mob_locate[aris_front_mob-1];
                if(sta) aris_front_mob--;
            }
            if(mob_attack[aris_front_mob]>aris_attack[i])
            	if(mob_attack[aris_front_mob-1]>aris_attack[i] && aris_front_mob-1>=0){
            		if(debug) cout<<"break"<<endl;
            		break;
				}
        }
        cout<<aris_attack[i]<<" ";
    	if(debug) cout<<"############################################################"<<endl;
    }
    cout<<endl;
    return;
}


int main(){
    freopen("brave.in","r",stdin);
    if(!debug) freopen("brave.out","w",stdout);
    ios::sync_with_stdio(true);
    int c,T;
    cin>>c>>T;
    while(T>0){
        solve();
        T--;
    }
    return 0;
}
