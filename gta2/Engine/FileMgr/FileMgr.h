#ifndef __FILEMANAGER_H_
#define __FILEMANAGER_H_

#include <windows.h>
#include <stdio.h> 


class FileMgr {
public:
	bool Status;

	// IDA/BN/port: FileMgr skeleton. The four IDA getters read +0x10/+0x14/+0x1C/+0x20;
	// port/gta2_clean.h has the same int slots at those offsets (plus field_18).
	// RE has no live call sites for these getters; fields are added only for parity.
	unsigned char _pad1[0xF] = {};
	int field_10 = 0;
	int field_14 = 0;
	int field_18 = 0;
	int field_1C = 0;
	int field_20 = 0;
	unsigned char _pad24[4] = {};

	FileMgr();
	~FileMgr();
	FILE* FileOpen(char* filename, char * mode);
	FILE* FileOpen(char* filename);
	void ReadFile(void * outbuffer, void * inBuffer);
	void ReadFile(void* buffer, size_t SizeRead);
	int SetFilePath(char* filename);
	FILE* WriteReadFile(const char* filename, const char* mode);
	void LoadFronSprites();
	int  ReadToken(FILE* f, WORD* out);

	// IDA-compatible guarded wrappers over a single active FILE* stream.
	// Original uses global gFileStream/unk_5D25F4; we keep a RE-local static stream.
	static FILE* FileOpenStatic(const char* filename, const char* mode = "rb");
	static int CloseFile();
	static int Seek(int offset); // IDA: Seek(this,size*) reads *size and fseek(...,1)
	static int SeekPtr(const void* sizePtr);
	static size_t Read(void* buffer, size_t* sizePtr);
	static int ReadLine(void* buffer, size_t* sizePtr); // IDA 0x403000: Fread(buffer,gStream,*size,1)==1
	static int ReadLine(void* /*ctx*/, char* buffer, size_t* sizePtr) { return ReadLine(buffer, sizePtr); } // compat
	static size_t ReadSize(void* buffer, size_t size);
	static bool IsOpen();
	static FILE* GetStream();
	static const char* GetPath();
	// 0x004D68DE IDA/BN FileMgr::LoadFileGxt: _fsopen(lpFileName, Mode, 64).
	static FILE* LoadFileGxt(const char* lpFileName, const char* mode);

	// 0x004CBA00 / 0x004CBA10 / 0x004CBA20 / 0x004CBA30
	int Get_field_10();
	int GetFiled_14();
	int Get_field_1C();
	int Get_field_20();
};
static_assert(sizeof(FileMgr) == 0x28, "FileMgr layout must match IDA/port");


extern FileMgr* gFileMgr;
#endif // !__FILEMANAGER_H_