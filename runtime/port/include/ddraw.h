/* Port build: DirectDraw 7 / Direct3D 7 types in their 32-bit (game) layout, for vk_ddraw.c.
 * The constants were generated from the Windows SDK headers; the sizes are checked below. */
#pragma once
#include <windows.h>
#include <sys/types.h>
#define dev_t vk_dev_t          /* vk_ddraw.c's device type, not the C library's */

typedef struct { DWORD dwColorSpaceLowValue, dwColorSpaceHighValue; } DDCOLORKEY;
typedef struct {
    DWORD dwSize, dwFlags, dwFourCC;
    union { DWORD dwRGBBitCount, dwYUVBitCount, dwZBufferBitDepth, dwAlphaBitDepth, dwLuminanceBitCount, dwBumpBitCount, dwPrivateFormatBitCount; };
    union { DWORD dwRBitMask, dwYBitMask, dwStencilBitDepth, dwLuminanceBitMask, dwBumpDuBitMask, dwOperations; };
    union { DWORD dwGBitMask, dwUBitMask, dwZBitMask, dwBumpDvBitMask; struct { WORD wFlipMSTypes, wBltMSTypes; } MultiSampleCaps; };
    union { DWORD dwBBitMask, dwVBitMask, dwStencilBitMask, dwBumpLuminanceBitMask; };
    union { DWORD dwRGBAlphaBitMask, dwYUVAlphaBitMask, dwLuminanceAlphaBitMask, dwRGBZBitMask, dwYUVZBitMask; };
} DDPIXELFORMAT;
typedef struct { DWORD dwCaps; } DDSCAPS;
typedef struct { DWORD dwCaps, dwCaps2, dwCaps3; union { DWORD dwCaps4, dwVolumeDepth; }; } DDSCAPS2;
typedef struct {
    DWORD dwSize, dwFlags, dwHeight, dwWidth;
    union { LONG lPitch; DWORD dwLinearSize; };
    union { DWORD dwBackBufferCount, dwDepth; };
    union { DWORD dwMipMapCount, dwRefreshRate, dwSrcVBHandle; };
    DWORD dwAlphaBitDepth, dwReserved;
    DWORD lpSurface;                                   /* a game address */
    union { DDCOLORKEY ddckCKDestOverlay; DWORD dwEmptyFaceColor; };
    DDCOLORKEY ddckCKDestBlt, ddckCKSrcOverlay, ddckCKSrcBlt;
    union { DDPIXELFORMAT ddpfPixelFormat; DWORD dwFVF; };
    DDSCAPS2 ddsCaps;
    DWORD dwTextureStage;
} DDSURFACEDESC2;
typedef struct {
    DWORD dwSize, dwFlags, dwHeight, dwWidth;
    union { LONG lPitch; DWORD dwLinearSize; };
    DWORD dwBackBufferCount;
    union { DWORD dwMipMapCount, dwZBufferBitDepth, dwRefreshRate; };
    DWORD dwAlphaBitDepth, dwReserved;
    DWORD lpSurface;
    DDCOLORKEY ddckCKDestOverlay, ddckCKDestBlt, ddckCKSrcOverlay, ddckCKSrcBlt;
    DDPIXELFORMAT ddpfPixelFormat;
    DDSCAPS ddsCaps;
} DDSURFACEDESC;
typedef struct {
    DWORD dwSize, dwDDFX, dwROP, dwDDROP, dwRotationAngle, dwZBufferOpCode, dwZBufferLow, dwZBufferHigh,
          dwZBufferBaseDest, dwZDestConstBitDepth, dwZDestConst, dwZSrcConstBitDepth, dwZSrcConst,
          dwAlphaEdgeBlendBitDepth, dwAlphaEdgeBlend, dwReserved, dwAlphaDestConstBitDepth, dwAlphaDestConst,
          dwAlphaSrcConstBitDepth, dwAlphaSrcConst;
    union { DWORD dwFillColor, dwFillDepth, dwFillPixel, lpDDSPattern; };
    DDCOLORKEY ddckDestColorkey, ddckSrcColorkey;
} DDBLTFX;
typedef struct {
    DWORD dwSize, dwCaps, dwCaps2, dwCKeyCaps, dwFXCaps, dwFXAlphaCaps, dwPalCaps, dwSVCaps,
          dwAlphaBltConstBitDepths, dwAlphaBltPixelBitDepths, dwAlphaBltSurfaceBitDepths,
          dwAlphaOverlayConstBitDepths, dwAlphaOverlayPixelBitDepths, dwAlphaOverlaySurfaceBitDepths,
          dwZBufferBitDepths, dwVidMemTotal, dwVidMemFree, dwMaxVisibleOverlays, dwCurrVisibleOverlays,
          dwNumFourCCCodes, dwAlignBoundarySrc, dwAlignSizeSrc, dwAlignBoundaryDest, dwAlignSizeDest,
          dwAlignStrideAlign, dwRops[8];
    DDSCAPS ddsOldCaps;
    DWORD dwMinOverlayStretch, dwMaxOverlayStretch, dwMinLiveVideoStretch, dwMaxLiveVideoStretch,
          dwMinHwCodecStretch, dwMaxHwCodecStretch, dwReserved1, dwReserved2, dwReserved3,
          dwSVBCaps, dwSVBCKeyCaps, dwSVBFXCaps, dwSVBRops[8], dwVSBCaps, dwVSBCKeyCaps, dwVSBFXCaps,
          dwVSBRops[8], dwSSBCaps, dwSSBCKeyCaps, dwSSBFXCaps, dwSSBRops[8], dwMaxVideoPorts,
          dwCurrVideoPorts, dwSVBCaps2, dwNLVBCaps, dwNLVBCaps2, dwNLVBCKeyCaps, dwNLVBFXCaps, dwNLVBRops[8];
    DDSCAPS2 ddsCaps;
} DDCAPS;
typedef struct {
    char szDriver[512], szDescription[512];
    uint64_t liDriverVersion;
    DWORD dwVendorId, dwDeviceId, dwSubSysId, dwRevision;
    GUID guidDeviceIdentifier;
    DWORD dwWHQLLevel;
} DDDEVICEIDENTIFIER2;

typedef struct { DWORD dwX, dwY, dwWidth, dwHeight; float dvMinZ, dvMaxZ; } D3DVIEWPORT7;
typedef struct { LONG x1, y1, x2, y2; } D3DRECT;
typedef struct {
    DWORD dwSize, dwMiscCaps, dwRasterCaps, dwZCmpCaps, dwSrcBlendCaps, dwDestBlendCaps, dwAlphaCmpCaps,
          dwShadeCaps, dwTextureCaps, dwTextureFilterCaps, dwTextureBlendCaps, dwTextureAddressCaps,
          dwStippleWidth, dwStippleHeight;
} D3DPRIMCAPS;
typedef struct {
    DWORD dwDevCaps;
    D3DPRIMCAPS dpcLineCaps, dpcTriCaps;
    DWORD dwDeviceRenderBitDepth, dwDeviceZBufferBitDepth, dwMinTextureWidth, dwMinTextureHeight,
          dwMaxTextureWidth, dwMaxTextureHeight, dwMaxTextureRepeat, dwMaxTextureAspectRatio, dwMaxAnisotropy;
    float dvGuardBandLeft, dvGuardBandTop, dvGuardBandRight, dvGuardBandBottom, dvExtentsAdjust;
    DWORD dwStencilCaps, dwFVFCaps, dwTextureOpCaps;
    WORD wMaxTextureBlendStages, wMaxSimultaneousTextures;
    DWORD dwMaxActiveLights;
    float dvMaxVertexW;
    GUID deviceGUID;
    WORD wMaxUserClipPlanes, wMaxVertexBlendMatrices;
    DWORD dwVertexProcessingCaps, dwReserved1, dwReserved2, dwReserved3, dwReserved4;
} D3DDEVICEDESC7;
typedef DWORD D3DPRIMITIVETYPE, D3DCULL, D3DRENDERSTATETYPE, D3DTEXTURESTAGESTATETYPE;

#define D3DBLEND_ONE 0x2u
#define D3DBLEND_ZERO 0x1u
#define D3DCLEAR_TARGET 0x1u
#define D3DCMP_ALWAYS 0x8u
#define D3DCMP_GREATER 0x5u
#define D3DCMP_LESSEQUAL 0x4u
#define D3DCULL_CCW 0x3u
#define D3DDEVCAPS_CANRENDERAFTERFLIP 0x800u
#define D3DDEVCAPS_DRAWPRIMITIVES2 0x2000u
#define D3DDEVCAPS_DRAWPRIMITIVES2EX 0x8000u
#define D3DDEVCAPS_DRAWPRIMTLVERTEX 0x400u
#define D3DDEVCAPS_EXECUTESYSTEMMEMORY 0x10u
#define D3DDEVCAPS_FLOATTLVERTEX 0x1u
#define D3DDEVCAPS_HWRASTERIZATION 0x80000u
#define D3DDEVCAPS_TEXTUREVIDEOMEMORY 0x200u
#define D3DDEVCAPS_TLVERTEXSYSTEMMEMORY 0x40u
#define D3DENUMRET_CANCEL 0x0u
#define D3DFILL_SOLID 0x3u
#define D3DFVF_DIFFUSE 0x40u
#define D3DFVF_POSITION_MASK 0xeu
#define D3DFVF_SPECULAR 0x80u
#define D3DFVF_TEXCOUNT_MASK 0xf00u
#define D3DFVF_TEXCOUNT_SHIFT 0x8u
#define D3DFVF_XYZRHW 0x4u
#define D3DPMISCCAPS_CULLCCW 0x40u
#define D3DPMISCCAPS_CULLCW 0x20u
#define D3DPMISCCAPS_CULLNONE 0x10u
#define D3DPRASTERCAPS_SUBPIXEL 0x20u
#define D3DPSHADECAPS_ALPHAGOURAUDBLEND 0x4000u
#define D3DPSHADECAPS_COLORGOURAUDRGB 0x8u
#define D3DPSHADECAPS_SPECULARGOURAUDRGB 0x200u
#define D3DPTADDRESSCAPS_CLAMP 0x4u
#define D3DPTADDRESSCAPS_WRAP 0x1u
#define D3DPTBLENDCAPS_ADD 0x80u
#define D3DPTBLENDCAPS_COPY 0x40u
#define D3DPTBLENDCAPS_MODULATE 0x2u
#define D3DPTBLENDCAPS_MODULATEALPHA 0x8u
#define D3DPTEXTURECAPS_ALPHA 0x4u
#define D3DPTEXTURECAPS_PERSPECTIVE 0x1u
#define D3DPTEXTURECAPS_POW2 0x2u
#define D3DPTEXTURECAPS_TRANSPARENCY 0x8u
#define D3DPTFILTERCAPS_LINEAR 0x2u
#define D3DPTFILTERCAPS_MAGFLINEAR 0x2000000u
#define D3DPTFILTERCAPS_MAGFPOINT 0x1000000u
#define D3DPTFILTERCAPS_MINFLINEAR 0x200u
#define D3DPTFILTERCAPS_MINFPOINT 0x100u
#define D3DPTFILTERCAPS_NEAREST 0x1u
#define D3DPT_POINTLIST 0x1u
#define D3DPT_TRIANGLEFAN 0x6u
#define D3DPT_TRIANGLELIST 0x4u
#define D3DRENDERSTATE_ALPHABLENDENABLE 0x1bu
#define D3DRENDERSTATE_ALPHAFUNC 0x19u
#define D3DRENDERSTATE_ALPHAREF 0x18u
#define D3DRENDERSTATE_ALPHATESTENABLE 0xfu
#define D3DRENDERSTATE_CLIPPING 0x88u
#define D3DRENDERSTATE_COLORKEYENABLE 0x29u
#define D3DRENDERSTATE_CULLMODE 0x16u
#define D3DRENDERSTATE_DESTBLEND 0x14u
#define D3DRENDERSTATE_FILLMODE 0x8u
#define D3DRENDERSTATE_FOGENABLE 0x1cu
#define D3DRENDERSTATE_LIGHTING 0x89u
#define D3DRENDERSTATE_SHADEMODE 0x9u
#define D3DRENDERSTATE_SPECULARENABLE 0x1du
#define D3DRENDERSTATE_SRCBLEND 0x13u
#define D3DRENDERSTATE_STENCILENABLE 0x34u
#define D3DRENDERSTATE_TEXTUREFACTOR 0x3cu
#define D3DRENDERSTATE_TEXTUREPERSPECTIVE 0x4u
#define D3DRENDERSTATE_ZENABLE 0x7u
#define D3DRENDERSTATE_ZFUNC 0x17u
#define D3DRENDERSTATE_ZWRITEENABLE 0xeu
#define D3DSHADE_FLAT 0x1u
#define D3DSHADE_GOURAUD 0x2u
#define D3DTADDRESS_BORDER 0x4u
#define D3DTADDRESS_CLAMP 0x3u
#define D3DTADDRESS_WRAP 0x1u
#define D3DTA_CURRENT 0x1u
#define D3DTA_TEXTURE 0x2u
#define D3DTFG_LINEAR 0x2u
#define D3DTFG_POINT 0x1u
#define D3DTFN_POINT 0x1u
#define D3DTFP_NONE 0x1u
#define D3DTOP_DISABLE 0x1u
#define D3DTOP_MODULATE 0x4u
#define D3DTOP_SELECTARG1 0x2u
#define D3DTSS_ADDRESS 0xcu
#define D3DTSS_ADDRESSU 0xdu
#define D3DTSS_ADDRESSV 0xeu
#define D3DTSS_ALPHAARG1 0x5u
#define D3DTSS_ALPHAARG2 0x6u
#define D3DTSS_ALPHAOP 0x4u
#define D3DTSS_COLORARG1 0x2u
#define D3DTSS_COLORARG2 0x3u
#define D3DTSS_COLOROP 0x1u
#define D3DTSS_MAGFILTER 0x10u
#define D3DTSS_MINFILTER 0x11u
#define D3DTSS_MIPFILTER 0x12u
#define DDBD_16 0x400u
#define DDBD_24 0x200u
#define DDBD_32 0x100u
#define DDBLTFAST_SRCCOLORKEY 0x1u
#define DDBLT_ASYNC 0x200u
#define DDBLT_COLORFILL 0x400u
#define DDBLT_DONOTWAIT 0x8000000u
#define DDBLT_KEYSRC 0x8000u
#define DDBLT_ROP 0x20000u
#define DDBLT_WAIT 0x1000000u
#define DDCAPS_3D 0x1u
#define DDCAPS_BLT 0x40u
#define DDCAPS_BLTCOLORFILL 0x4000000u
#define DDCAPS_BLTSTRETCH 0x200u
#define DDCAPS_COLORKEY 0x400000u
#define DDCKEYCAPS_SRCBLT 0x200u
#define DDCKEY_SRCBLT 0x8u
#define DDENUMRET_CANCEL 0x0u
#define DDERR_INVALIDOBJECT 0x88760082u
#define DDERR_INVALIDPARAMS 0x80070057u
#define DDERR_NOCOLORKEY 0x887600d7u
#define DDERR_NOTFOUND 0x887600ffu
#define DDLOCK_WRITEONLY 0x20u
#define DDPF_ALPHAPIXELS 0x1u
#define DDPF_RGB 0x40u
#define DDPF_ZBUFFER 0x400u
#define DDSCAPS_3DDEVICE 0x2000u
#define DDSCAPS_BACKBUFFER 0x4u
#define DDSCAPS_FRONTBUFFER 0x20u
#define DDSCAPS_OFFSCREENPLAIN 0x40u
#define DDSCAPS_PRIMARYSURFACE 0x200u
#define DDSCAPS_TEXTURE 0x1000u
#define DDSCAPS_VIDEOMEMORY 0x4000u
#define DDSCAPS_VISIBLE 0x8000u
#define DDSCAPS_ZBUFFER 0x20000u
#define DDSCL_FULLSCREEN 0x1u
#define DDSD_BACKBUFFERCOUNT 0x20u
#define DDSD_CAPS 0x1u
#define DDSD_CKSRCBLT 0x10000u
#define DDSD_HEIGHT 0x2u
#define DDSD_LPSURFACE 0x800u
#define DDSD_MIPMAPCOUNT 0x20000u
#define DDSD_PITCH 0x8u
#define DDSD_PIXELFORMAT 0x1000u
#define DDSD_REFRESHRATE 0x40000u
#define DDSD_WIDTH 0x4u
_Static_assert(sizeof(DDPIXELFORMAT) == 32, "DDPIXELFORMAT");
_Static_assert(sizeof(DDSURFACEDESC) == 108, "DDSURFACEDESC");
_Static_assert(sizeof(DDSURFACEDESC2) == 124, "DDSURFACEDESC2");
_Static_assert(sizeof(DDSCAPS2) == 16, "DDSCAPS2");
_Static_assert(sizeof(DDCOLORKEY) == 8, "DDCOLORKEY");
_Static_assert(sizeof(DDBLTFX) == 100, "DDBLTFX");
_Static_assert(sizeof(DDCAPS) == 380, "DDCAPS");
_Static_assert(sizeof(DDDEVICEIDENTIFIER2) == 1072, "DDDEVICEIDENTIFIER2");
_Static_assert(sizeof(D3DVIEWPORT7) == 24, "D3DVIEWPORT7");
_Static_assert(sizeof(D3DRECT) == 16, "D3DRECT");
_Static_assert(sizeof(D3DPRIMCAPS) == 56, "D3DPRIMCAPS");
_Static_assert(sizeof(D3DDEVICEDESC7) == 236, "D3DDEVICEDESC7");
