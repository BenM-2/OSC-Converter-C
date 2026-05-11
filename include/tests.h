#ifndef TEST_H
#define TEST_H


// Since I am prototyping I will make dummy types to implement later 
#include <math.h>
#include <stdint.h>
typedef struct {uint32_t i;}i32;
typedef struct {uint64_t tt;} time_tag;
typedef struct {float_t f;}f32;
typedef struct {char str[];}str;
typedef struct {uint32_t b;}blob;
 


typedef enum Data_Type{
	INT32,
	TIMETAG,
	FLOAT32,
	STRING,
	BLOB,
}Data_Type;

typedef struct Address_Pattern {
	char  ap[];
}Address_Pattern;

typedef struct Type_Tag_String {
	Data_Type dt;
}Type_Tag_String;

typedef struct Argument{
	Data_Type dt;
	union {
		i32 i;
		time_tag tt;
		f32 f;
		str *s;
		blob b;


	} Data;

}Argument;


typedef struct Message{
	Address_Pattern ap;
	Type_Tag_String tts;
	Argument *args;
}Message;

// Bundles
typedef struct Bundle_Element{
	int32_t Size;
	union {
		Message m;
		struct Bundle *b;
	} *Content;
}Bundle_Element;

typedef struct Bundle{
	// Assuming the OSC-string is '#bundle'
	time_tag tt;

	// Bundle Elements
	Bundle_Element *Elements;
}Bundle;

typedef union {
		i32 i;
		time_tag tt;
		f32 f;
		str *s;
		blob b;


} Data;


void    Setroute(Message,char*);  // Sets full route to method.
void    Addroute(Message,char* ); // adds to the current set route.
void    Addcontent(Message,Data); // The Tag Types and order are implied through order of content added  
void    SendMessage(Message); // should send the osc message and destroy the message object

#endif