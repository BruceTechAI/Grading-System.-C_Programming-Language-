#include <stdio.h>
#include <stdlib.h>
   int StudentNumber;
   char StudentName[100];
   float StudentGrade [4];
   float GradeSum=0;
   float GradeAverage;

     void displayMenu(){
        printf("================================Student Grading System======================================\n");
        printf("\n\n***********************************************************************************************\n\n");
        printf("\n                                   1. Add a student\n");
        printf("\n                                   2. Display Student\n");
        printf("\n                                   3. Passed or Failed?\n");
        printf("\n                                   4. Log out\n");
        printf("\n***********************************************************************************************\n\n");
        printf("===============================================================================================\n");
        printf("                                 Please input you're choice-> ");
     } 
     void addStudent() {
         printf("                                  Student Information\n");
         printf("\n            Please Enter Student Number:");
           scanf("%d",&StudentNumber);
         printf("\n            Please Enter Student Name:");
           scanf("%s", StudentName);
         for (int i=1; i<4; i++){
         printf("\n            Please Enter Student Grade %d:",i);
          scanf("%f",&StudentGrade[i]);
         } 
         printf("\n\n                           Student Successfully Added!\n\n\n");     
     }
     
     void displayStudent() {
        printf("\n\n\n                                     STUDENT LIST\n\n\n");
        printf("             Student Number: %d\n\n", StudentNumber);
        printf("             Student Name: %s\n\n", StudentName);
        for (int i=1; i<4; i++) {
        printf("\n         Student Grades: %.2f\n\n",StudentGrade[i]);
        }  
        }
        
     void CreateGrades(){
        printf("\n                                          YOUR GRADES\n\n\n"); 
        printf("                                  Student Information\n");
         printf("\n            Please Enter Student Number:");
           scanf("%d",&StudentNumber);
         printf("\n            Please Enter Student Name:");
           scanf("%s", StudentName);
        printf("\n\n         Student Number: %d\n\n", StudentNumber);
        printf("         Student Name: %s\n\n", StudentName);  
         
        for (int i=1; i<4; i++){
          printf("\n             %d Grades:",i);
          scanf("%f",&StudentGrade[i]);
     } 
      /*do the calculation , if/else the pass r failed, and  display average*/
        for (int i=1; i<4;i++){
        GradeSum= GradeSum + StudentGrade[i];
     }  
        GradeAverage = GradeSum/3;
           printf("\n\nAverage: %.2f", GradeAverage);   
           
        if (GradeAverage>=90) {
           printf("\n\nExllecent! You Got The Highest Score!\n\n");
        }
        else if (GradeAverage>=80){
           printf("\n\nCongratulations! You Passed\n\n");
        }
        else {
        printf("\n\nToo bad! You've Failed\n\n");
        }
     }
        
int main() {
      int choice;
      do{
      displayMenu();
          scanf("%d",&choice);
      system("clear");    
        switch (choice){
         case 1:{ 
             addStudent();
             break;
         }    
         case 2:{
             displayStudent();
             break;
         }    
         case 3: {
             CreateGrades();
             break;
         }    
         case 4: {
             printf("\n\n                                           Bruce Tech AI                                           \n\n"); 
             printf("\n\n\n\n\n=========================Thank You For Using My Student Grading System=============================\n\n");
             printf("\n\n***************************************************************************************************\n\n");
             break;
         }    
         default:
             printf("Invalid");
         }  
         }while (choice!=4);
return 0;
}