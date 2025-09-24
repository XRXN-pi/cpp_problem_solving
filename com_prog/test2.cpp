else{
            used = 0;
            for(auto &e : e.second.second){
                canbuy++;
                used += e;
                if(used > tmp_money){
                    canbuy--;
                    break;
                }    
            }

            if(canbuy > max_buy){
                
            }
        }


        cout << "FIND SOMETHING FREE";