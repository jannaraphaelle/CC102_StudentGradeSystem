#include <iostream>
using namespace std;

int main (){
	
    string name[220], course[220], section[220], option, name1, course1, section1; // 220 strings or in other terms, this system has a max of 220 students
    bool loop = true; // Determines when a loop should continue or not
    int num, num2, index, genave[220], genave1, option1, option2;
    int p_cc101=0, p_cc102=0, p_it101=0, p_pe101=0, p_uts=0, p_rph=0, p_cwts=0, p_cvf=0; // PRELIM grades
    int m_cc101=0, m_cc102=0, m_it101=0, m_pe101=0, m_uts=0, m_rph=0, m_cwts=0, m_cvf=0; // MIDTERM grades
    int pf_cc101=0, pf_cc102=0, pf_it101=0, pf_pe101=0, pf_uts=0, pf_rph=0, pf_cwts=0, pf_cvf=0; // PREFINAL grades
    int f_cc101=0, f_cc102=0, f_it101=0, f_pe101=0, f_uts=0, f_rph=0, f_cwts=0, f_cvf=0; // FINAL grades
    int prelim=0, midterm=0, prefinal=0, finalAve=0;  // Averages | "final" is a keyword in some contexts; use finalAve
    int hasPrelim=0, hasMidterm=0, hasPrefinal=0, hasFinal=0; // If a term wasn't entered, its average stays 0 (same level behavior)
    
    cout<<"==============================[STUDENT GRADE SYSTEM]==============================\n";
    cout<<"\nEnter number of students you want to add: "; cin>>num; 
    for (int i= 0; i < num; i++){ // Will loop according to the 'number' of students inputted
    cout<<"\nEnter Name: "; cin>>name[i];
    cout<<"Enter Course: "; cin>>course[i];
    cout<<"Enter Section: "; cin>>section[i]; 
	}
    cout<<"\n==============================[STUDENT GRADE SYSTEM]==============================\n";
    for (int i= 0; i < num; i++){ // Will loop all the students inputted and their data
    cout<<i<<" - "<<"Name: "<<name[i]<<" || "<<"Course: "<<course[i]<<" || "<<"Section: "<<section[i]<<" || "<<"General Average: "<<genave[i]<<endl; // Displays Student Record
	}
	while (loop){
    cout<<"\nDo you want to update the student list?\n"; // This is a while loop because you need this to continue until the client is satisfied. 
    cout<<"Option (Yes or No): "; cin>>option; 
        if (option == "Yes" || option == "yes"){ 
        	    cout<<"\n1 - Add Students\n";
            	cout<<"2 - Remove Student\n";
            	cout<<"3 - Change An Input\n";
				cout<<"Option (1 - 3): "; cin>>option1;
				if (option1 == 1){
					cout<<"\nEnter number of students you want to add: "; cin>>num2;
					for (int i= num; i < num+num2; i++){ // Will loop according to the 'number' of students added
    				cout<<"\nEnter Name: "; cin>>name[i];
    				cout<<"Enter Course: "; cin>>course[i];
    				cout<<"Enter Section: "; cin>>section[i];
					}
					num += num2; // It means the 'Old Students' will remain and 'New Students' will be added in the list
				} else if (option1==2){
					cout<<"\nEnter the index value that you want to remove: "; cin>>index;
					if (index >=0 && index < num){ // 0 is the first index, uses greater because we have to make sure that the index is not negative. // index < num, this makes sure that the index is within the range of existing students
						for (int i = index; i < num - 1; i++){ // i = index, the position we want to delete. // i < num - 1, stops before the last valid element. // i++, moves forward one step each loop
							name[i] = name[i+1]; // In this loop, we use '+' instead of '-' because the index starts at 0, thus we need to add in order to fill the gap that we are going to remove
							course[i] = course[i+1];
							section[i] = section[i+1];
							genave[i] = genave[i+1];
						}
						num--;
						cout<<"\nStudent Removed Successfully!\n"; 
					} else {
						cout<<"\nInvalid Index!\n"; // When you inputted a number higher than the nummber current students, it won't remove anything.
					}
				} else {
					cout<<"\nEnter the index value that you want to update: "; cin>>index; // Determines which Data you want to replace or update
            		cout<<"\n1 - Name";
            		cout<<"\n2 - Course";
            		cout<<"\n3 - Section";
            		cout<<"\n4 - General Average";
					cout<<"\nSelect Option (1 - 4): "; cin>>option2; // option2 because you already made an option before this.
        			if (option2 == 1){
        				cout<<"\nNew Student's Name: "; cin>>name1;
            			name[index] = name1; // You are replacing or assigning at the specific index position, in this case the Name of the student
					}
        	    	else if (option2 == 2){
        	    		cout<<"\nNew Course: "; cin>>course1; // You are replacing or assigning at the specific index position, in this case the Course of the student
        				course[index] = course1;
					}
       		 		else if (option2 == 3){
       		 			section[index] = section1;
			    		cout<<"\nNew Section: "; cin>>section1; // You are replacing or assigning at the specific index position, in this case the Section of the student 
			    		section[index] = section1;
					}
					else {
						cout<<"\n=====PRELIM GRADES=====\n"; // This starts the inputation of grades, starting with the PRELIM
        				cout<<"CC101: "; cin>>p_cc101;
        				cout<<"CC102: "; cin>>p_cc102;
    					cout<<"IT101: "; cin>>p_it101;
        				cout<<"PE101: "; cin>>p_pe101;
        				cout<<"GE101: "; cin>>p_uts;
        				cout<<"GE102: "; cin>>p_rph;
        				cout<<"NSTP:  "; cin>>p_cwts;
        				cout<<"CVF101: "; cin>>p_cvf;
        				hasPrelim = 1;
        				cout<<"\n=====MIDTERM GRADES=====\n"; // Next, the MIDTERM
        				cout<<"CC101: "; cin>>m_cc101;
        				cout<<"CC102: "; cin>>m_cc102;
        				cout<<"IT101: "; cin>>m_it101;
        				cout<<"PE101: "; cin>>m_pe101;
        				cout<<"GE101: "; cin>>m_uts;
        				cout<<"GE102: "; cin>>m_rph;
        				cout<<"NSTP:  "; cin>>m_cwts;
        				cout<<"CVF101: "; cin>>m_cvf;
        				hasMidterm = 1;
						cout<< "\n=====PREFINAL GRADES=====\n"; // Then the PREFINAL
						cout<<"CC101: "; cin >> pf_cc101;
						cout<<"CC102: "; cin >> pf_cc102;
        				cout<<"IT101: "; cin >> pf_it101;
        				cout<<"PE101: "; cin >> pf_pe101;
        				cout<<"GE101: "; cin >> pf_uts;
        				cout<<"GE102: "; cin >> pf_rph;
        				cout<<"NSTP:  "; cin >> pf_cwts;
        				cout<<"CVF101: "; cin >> pf_cvf;
        				hasPrefinal = 1;
        				cout<<"\n=====FINAL GRADES=====\n"; // Lastly, the FINAL
        				cout<<"CC101: "; cin >> f_cc101;
        				cout<<"CC102: "; cin >> f_cc102;
        				cout<<"IT101: "; cin >> f_it101;
        				cout<<"PE101: "; cin >> f_pe101;
        				cout<<"GE101: "; cin >> f_uts;
        				cout<<"GE102: "; cin >> f_rph;
        				cout<<"NSTP:  "; cin >> f_cwts;
        				cout<<"CVF101: "; cin >> f_cvf;
        				hasFinal = 1;
   	    				if (hasPrelim) {
          					prelim = (p_cc101 + p_cc102 + p_it101 + p_pe101 + p_uts + p_rph + p_cwts + p_cvf) / 8; // Computation of PRELIM TERM General Average
        				} else {
            				prelim = 0;
        				}
        				if (hasMidterm) {
        			    	midterm = (m_cc101 + m_cc102 + m_it101 + m_pe101 + m_uts + m_rph + m_cwts + m_cvf) / 8; // Computation of MIDTERM General Average
       					} else {
            				midterm = 0;
        				}
       					if (hasPrefinal) {
            				prefinal = (pf_cc101 + pf_cc102 + pf_it101 + pf_pe101 + pf_uts + pf_rph + pf_cwts + pf_cvf) / 8; // Computation of PREFINAL TERM General Average
       					} else {
            				prefinal = 0;
        				}
        				if (hasFinal) {
        					finalAve = (f_cc101 + f_cc102 + f_it101 + f_pe101 + f_uts + f_rph + f_cwts + f_cvf) / 8; // Computation of FINAL TERM General Average
        				} else {
        					finalAve = 0;
        				}
        				genave[index] = (prelim + midterm + prefinal + finalAve) / 4;  // Computation of the whole GENERAL AVERAGE
						}
    		}
			cout<<"\n==============================[STUDENT GRADE SYSTEM]==============================\n";
           	for (int  i = 0; i < num; i++){ // Will loop the updated Student Grade System
            cout<<i<<" - "<<"Name: "<<name[i]<<" || "<<"Course: "<<course[i]<<" || "<<"Section: "<<section[i]<<" || "<<"General Average: "<<genave[i]<<endl; // Displays the wanted output
            }
		} else {
            cout<<"\n=======================[Thank you! CLosing System . . . ]========================\n"; // Displays when the client is Satisfied with the current list
            return 0; // Exit
        }
    }
}
