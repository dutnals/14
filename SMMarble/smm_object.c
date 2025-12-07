#include "smm_common.h"
#include "smm_object.h"
#include <string.h>

#define MAX_NODENR        100
#define MAX_NODETYPE      7
#define MAX_GRADE         9

#define GRADE A+		  0
#define GRADE A0		  1
#define GRADE A-		  2
#define GRADE B+		  3
#define GRADE B0		  4
#define GRADE B-		  5
#define GRADE C+		  6
#define GRADE C0		  7
#define GRADE C-		  8
#define GRADE D+		  9
#define GRADE D0		  10
#define GRADE D-		  11
#define GRADE F			  12


static char smmObj_nodeName[MAX_NODETYPE][MAX_CHARNAME] = {
	    "lecture",
	    "restaurant",
	    "laboratory",
	    "home",
	    "gotoLab",
	    "foodChance",
	    "festival"
};


static char smmObj_gradeName[MAX_NODETYPE][MAX_CHARNAME] = {
        "A+"
		"A0"
		"A-"
		"B+"
		"B0"
		"B-"
		"C+"
		"C0"
		"C-"
		"D+"
		"D0"
		"D-"
		"F"
};      
        
        
        
typedef struct {
    char name[MAX_CHARNAME];
    int objType;
    int type;
    int credit;
    int energy;
    int grade;
} smmObj_object_t;


//object generation
void* smmObj_genNObject(char* name, int objType, int type, int credit, int energy, int grade)
{
	ptr = (smmObj_object_t*)malloc(sizeof(smmObj_object_t));
	
    strcpy(ptr->name, name);
    ptr->objType = objType;
    ptr->type = type;
    ptr->credit = credit;
    ptr->energy = energy;
    ptr->grade = grade;
    
    return ((void*)ptr);
}



//member retrieving
char* smmObj_getObjectName(void* ptr)
{
	smmObj_object_t* objPtr = (smmObj_object_t*)ptr;
    return (objPtr->name);
}

int smmObj_getObjectType(void* ptr)
{
	smmObj_object_t* objPtr = (smmObj_object_t*)ptr;
    return (objPtr->type);
}

int smmObj_getObjectCredit(void* ptr)
{
	smmObj_object_t* objPtr = (smmObj_object_t*)ptr;
    return (objPtr->credit);
}

int smmObj_getObjectEnergy(void* ptr)
{
	smmObj_object_t* objPtr = (smmObj_object_t*)ptr;
    return (objPtr->energy);
}

char* smmObj_getTypeName(void* ptr)
{
	smmObj_object_t* objPtr = (smmObj_object_t*)ptr;
    return (smmObj_nodeName[node_type]);
}


#if 0
char* smmObj_getGradeName(smmGrade_e grade)
{
    return smmGradeName[grade];
}
#endif
