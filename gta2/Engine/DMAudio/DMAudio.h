#ifndef __DMAudio_H_
#define __DMAudio_H_

class DMAudio {
public:
	char _CDvol;
	char _SFXVol;
	void InitAudioManager();
	void InitAudioManager3D();
	void SetCDVol(char CDvol);
	// 0x00410630 IDA/BN: tailcall AudioManager::GetCDVol; port CDVol at +0x25.
	// No layout change and no live RE call sites.
	unsigned char GetCDVol(void);
	void SetSFXVol(char SFXVol);
	void Init3DSound(int Vol3D);
	void LoadSTY(char * FileName);
	bool Get3DSound();
	int IsInitialised();
	int AddAudioObject(int* pAudioObject);
	int FreeSample(int SampleRate);
	int PollAllSamples();
	void PlayVocal(int vocal); // guarded pragmatic mapping; original routes via AudioManager vocals
	void Service() {
		PollAllSamples();
	};

	DMAudio();
	~DMAudio() {};

};

extern DMAudio *gDMAudio;
extern bool gSkipAudio;
#endif // !__DMAudio_H_

