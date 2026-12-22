<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8" />
  <meta name="viewport" content="width=device-width, initial-scale=1.0" />
  <meta name="theme-color" content="#090909" />
  <title>LOVEFLIX — Our Story</title>
  <style>
    :root {
      --bg: #090909;
      --panel: #181818;
      --panel2: #222;
      --red: #e50914;
      --white: #f5f5f1;
      --muted: #b3b3b3;
      --gold: #f3c969;
      --header-h: 72px;
    }
    * { box-sizing: border-box; }
    html { scroll-behavior: smooth; }
    body {
      margin: 0; background: var(--bg); color: var(--white);
      font-family: Inter, ui-sans-serif, system-ui, -apple-system, BlinkMacSystemFont, "Segoe UI", sans-serif;
      line-height: 1.5;
    }
    button, input, textarea { font: inherit; }
    button { cursor: pointer; }
    a { color: inherit; text-decoration: none; }
    .topbar {
      position: absolute; z-index: 10; inset: 0 0 auto; height: var(--header-h);
      display: flex; align-items: center; justify-content: space-between; padding: 0 5.5%;
      background: linear-gradient(180deg, rgba(0,0,0,.78), transparent);
    }
    .brand { color: var(--red); font-size: clamp(1.45rem, 3vw, 2rem); font-weight: 950; letter-spacing: -1.5px; }
    .brand span { color: #fff; font-size: .55em; letter-spacing: 3px; margin-left: 8px; vertical-align: 3px; }
    .nav-right { display: flex; align-items: center; gap: 16px; }
    .nav-note { color: #eee; font-size: .85rem; }
    .profile {
      width: 34px; height: 34px; display: grid; place-items: center; border-radius: 5px;
      background: linear-gradient(135deg, #8e0b19, #ef6c7b); font-size: 1rem;
      border: 1px solid rgba(255,255,255,.25);
    }
    .ghost-btn {
      border: 1px solid rgba(255,255,255,.5); color: white; background: rgba(30,30,30,.6);
      border-radius: 4px; padding: 8px 13px; font-size: .82rem; transition: .2s;
    }
    .ghost-btn:hover { background: rgba(255,255,255,.16); }
    .hero {
      position: relative; min-height: 690px; height: min(88vh, 850px); display: flex; align-items: center;
      padding: 110px 7% 100px; overflow: hidden;
      background:
        radial-gradient(ellipse at 73% 38%, rgba(155,20,43,.34), transparent 31%),
        radial-gradient(ellipse at 78% 75%, rgba(238,95,110,.18), transparent 24%),
        linear-gradient(90deg, #080808 0%, rgba(8,8,8,.95) 31%, rgba(8,8,8,.45) 70%, rgba(8,8,8,.35) 100%),
        linear-gradient(135deg, #241014, #090909 56%, #311017);
    }
    .hero::before {
      content: ""; position: absolute; width: min(54vw, 690px); aspect-ratio: 1; right: 8%; top: 12%;
      border-radius: 50%; background: radial-gradient(circle at 35% 35%, rgba(255,218,191,.52), rgba(169,49,68,.2) 28%, rgba(67,10,25,.18) 54%, transparent 70%);
      filter: blur(2px); opacity: .75;
    }
    .hero::after {
      content: "♥"; position: absolute; right: 16%; top: 17%; font-size: clamp(12rem, 35vw, 30rem);
      color: rgba(255,255,255,.035); transform: rotate(-13deg); line-height: 1;
      text-shadow: 0 0 90px rgba(229,9,20,.2); pointer-events: none;
    }
    .hero-content { position: relative; z-index: 2; width: min(620px, 100%); }
    .eyebrow { color: #ddd; text-transform: uppercase; letter-spacing: 4px; font-size: .72rem; font-weight: 750; margin-bottom: 15px; }
    .series-line { display: flex; align-items: center; gap: 8px; color: #ddd; font-size: .77rem; letter-spacing: 2.3px; font-weight: 800; margin-bottom: 8px; }
    .series-line b { color: var(--red); font-size: 1.2rem; }
    h1 { margin: 0 0 17px; font-size: clamp(3.1rem, 8.3vw, 7rem); line-height: .91; letter-spacing: -5px; text-transform: uppercase; font-weight: 950; text-shadow: 0 5px 25px rgba(0,0,0,.35); }
    .hero-subtitle { color: #fff; font-size: clamp(1.08rem, 2vw, 1.38rem); font-weight: 650; margin: 0 0 14px; }
    .metadata { display: flex; flex-wrap: wrap; align-items: center; gap: 10px; color: #ddd; font-size: .88rem; margin: 12px 0 16px; }
    .match { color: #46d369; font-weight: 800; }
    .age { border: 1px solid #999; padding: 0 5px; color: #ddd; font-size: .75rem; }
    .description { color: #e2e2e2; font-size: 1rem; max-width: 570px; margin: 0 0 24px; text-shadow: 0 2px 8px #000; }
    .hero-actions { display: flex; flex-wrap: wrap; gap: 11px; }
    .primary-btn, .secondary-btn {
      border: 0; display: inline-flex; align-items: center; justify-content: center; gap: 10px;
      border-radius: 4px; padding: 11px 22px; font-size: .98rem; font-weight: 800; transition: transform .18s, background .18s;
    }
    .primary-btn { background: #f5f5f1; color: #111; }
    .primary-btn:hover { background: #d6d6d3; transform: translateY(-2px); }
    .secondary-btn { background: rgba(109,109,110,.72); color: white; }
    .secondary-btn:hover { background: rgba(109,109,110,.48); transform: translateY(-2px); }
    .content { position: relative; z-index: 3; margin-top: -55px; padding-bottom: 60px; }
    .section { padding: 20px 5.5% 18px; }
    .section-heading { display: flex; align-items: baseline; justify-content: space-between; gap: 15px; margin-bottom: 15px; }
    .section-heading h2 { margin: 0; font-size: clamp(1.2rem, 2.4vw, 1.65rem); letter-spacing: -.5px; }
    .section-heading p { margin: 0; color: var(--muted); font-size: .82rem; }
    .episode-row { display: grid; grid-template-columns: repeat(3, 1fr); gap: 13px; }
    .episode {
      background: #171717; border-radius: 5px; overflow: hidden; min-height: 218px; border: 1px solid rgba(255,255,255,.06);
      transition: transform .25s, box-shadow .25s; cursor: pointer;
    }
    .episode:hover { transform: translateY(-5px); box-shadow: 0 14px 34px rgba(0,0,0,.35); }
    .episode-art { height: 132px; position: relative; display: flex; align-items: center; justify-content: center; overflow: hidden; }
    .episode-art::before { content: ""; position: absolute; width: 170px; height: 170px; border: 1px solid rgba(255,255,255,.2); border-radius: 50%; }
    .episode-art .symbol { font-size: 3.4rem; filter: drop-shadow(0 5px 10px rgba(0,0,0,.3)); }
    .episode:nth-child(1) .episode-art { background: linear-gradient(135deg, #3b1019, #9e3547); }
    .episode:nth-child(2) .episode-art { background: linear-gradient(135deg, #141c2d, #80516b); }
    .episode:nth-child(3) .episode-art { background: linear-gradient(135deg, #4a2c14, #b66b4b); }
    .episode-body { padding: 13px 15px 15px; }
    .episode-tag { color: var(--red); font-size: .67rem; font-weight: 900; letter-spacing: 1.7px; text-transform: uppercase; }
    .episode-body h3 { font-size: 1.03rem; margin: 4px 0 5px; }
    .episode-body p { color: #aaa; font-size: .82rem; margin: 0 0 10px; }
    .episode-actions { display: flex; flex-wrap: wrap; gap: 7px; }
    .episode-actions button { border: 1px solid rgba(255,255,255,.22); border-radius: 4px; padding: 6px 10px; color: #fff; background: #303030; font-size: .75rem; font-weight: 750; }
    .episode-actions .episode-play { background: #f5f5f1; color: #111; border-color: #f5f5f1; }
    .episode-actions button:hover { filter: brightness(1.14); }
    .gallery-grid { display: grid; grid-template-columns: repeat(6, 1fr); gap: 10px; }
    .memory-tile {
      position: relative; min-height: 165px; aspect-ratio: 1.12 / 1; border: 1px solid rgba(255,255,255,.1);
      border-radius: 4px; overflow: hidden; display: flex; align-items: center; justify-content: center;
      background: linear-gradient(145deg, #3a161e, #171717 68%); isolation: isolate;
      color: white; font: inherit; text-align: left; padding: 0; cursor: pointer;
    }
    .scene-tile { transition: transform .2s, border-color .2s, box-shadow .2s; }
    .scene-tile:hover { transform: translateY(-4px); border-color: rgba(255,255,255,.5); box-shadow: 0 12px 28px rgba(0,0,0,.35); }
    .scene-tile:focus-visible, .add-tile:focus-visible { outline: 2px solid white; outline-offset: 3px; }
    .memory-tile:nth-child(3n+2) { background: linear-gradient(145deg, #24303c, #171717 72%); }
    .memory-tile:nth-child(3n) { background: linear-gradient(145deg, #59402a, #171717 72%); }
    .memory-tile img { position: absolute; inset: 0; width: 100%; height: 100%; object-fit: cover; z-index: -1; }
    .memory-tile .tile-content { text-align: center; padding: 10px; text-shadow: 0 2px 8px #000; }
    .tile-content .heart { font-size: 2rem; display: block; margin-bottom: 5px; }
    .tile-content strong { display: block; font-size: .88rem; }
    .tile-content small { color: #ddd; font-size: .7rem; }
    .memory-tile.has-image::after { content: ""; position: absolute; inset: 35% 0 0; background: linear-gradient(transparent, rgba(0,0,0,.7)); z-index: -1; }
    .memory-tile.has-image .tile-content { align-self: end; width: 100%; text-align: left; }
    .add-tile { background: #181818; border: 1px dashed #777; color: #ddd; flex-direction: column; gap: 8px; cursor: pointer; transition: .2s; }
    .add-tile:hover { border-color: white; background: #242424; transform: translateY(-3px); }
    .scene-image-preview { display: none; width: 100%; max-height: 190px; object-fit: cover; border-radius: 4px; margin-top: 8px; border: 1px solid #555; }
    .scene-image-help { color: #888; font-size: .72rem; margin-top: 4px; }
    .media-preview-grid { display: grid; grid-template-columns: repeat(auto-fill, minmax(105px, 1fr)); gap: 9px; margin-top: 10px; }
    .media-preview-item { position: relative; min-width: 0; background: #242424; border: 1px solid #444; border-radius: 5px; overflow: hidden; }
    .media-preview-item img { display: block; width: 100%; aspect-ratio: 1 / 1; object-fit: cover; }
    .media-preview-item .media-name { display: block; padding: 5px 7px; color: #ccc; font-size: .68rem; overflow: hidden; text-overflow: ellipsis; white-space: nowrap; }
    .media-preview-item .remove-media { position: absolute; top: 5px; right: 5px; width: 25px; height: 25px; border: 0; border-radius: 50%; background: rgba(0,0,0,.8); color: white; font-size: 1rem; }
    .video-modal { width: min(920px, 100%); }
    .video-frame { display: block; width: 100%; max-height: 58vh; min-height: 190px; background: #000; border-radius: 6px; margin: 14px 0 8px; }
    .player-track { color: #aaa; font-size: .8rem; margin: 5px 0 12px; }
    .player-actions { display: flex; justify-content: space-between; gap: 10px; flex-wrap: wrap; }
    .video-list { margin-top: 12px; color: #aaa; font-size: .76rem; }
    .scene-viewer-modal { width: min(900px, 100%); }
    .scene-view-caption { color: #bbb; margin: 0 0 14px; white-space: pre-line; }
    .scene-photo-stage { display: grid; grid-template-columns: 48px minmax(0, 1fr) 48px; align-items: center; gap: 12px; }
    .scene-view-image { display: block; width: 100%; height: min(64vh, 650px); object-fit: contain; background: #050505; border-radius: 6px; }
    .scene-photo-nav { width: 46px; height: 52px; display: grid; place-items: center; border: 1px solid #555; border-radius: 5px; background: #292929; color: white; font-size: 2rem; line-height: 1; }
    .scene-photo-nav:hover:not(:disabled) { background: #444; }
    .scene-photo-nav:disabled { opacity: .35; cursor: not-allowed; }
    .scene-photo-counter { margin: 10px 0 0; color: #aaa; text-align: center; font-size: .8rem; }
    .scene-view-empty { min-height: 150px; display: grid; place-items: center; text-align: center; padding: 20px; color: #aaa; background: #101010; border-radius: 6px; }
    .scene-photo-stage[hidden], .scene-view-empty[hidden], .scene-photo-counter[hidden] { display: none; }
    .memory-tile .photo-count { position: absolute; top: 8px; right: 8px; z-index: 2; padding: 3px 7px; border-radius: 20px; background: rgba(0,0,0,.75); color: white; font-size: .68rem; }
    .add-tile .plus { font-size: 2rem; line-height: 1; }
    .add-tile span:last-child { font-size: .76rem; }
    .letter-section { padding: 45px 5.5% 55px; }
    .letter-card {
      max-width: 1000px; margin: 0 auto; position: relative; overflow: hidden; padding: clamp(25px, 5vw, 54px);
      border: 1px solid rgba(255,255,255,.12); border-radius: 7px;
      background: radial-gradient(circle at 90% 10%, rgba(229,9,20,.18), transparent 28%), linear-gradient(120deg, #1a1a1a, #111);
    }
    .letter-card::after { content: "♥"; position: absolute; right: 5%; bottom: -65px; font-size: 15rem; color: rgba(229,9,20,.055); pointer-events: none; }
    .letter-kicker { color: var(--red); letter-spacing: 3px; text-transform: uppercase; font-weight: 900; font-size: .7rem; }
    .letter-card h2 { font-size: clamp(1.75rem, 4vw, 2.7rem); margin: 8px 0 12px; letter-spacing: -1px; }
    .letter-card p { color: #d0d0d0; max-width: 720px; margin: 0; white-space: pre-line; }
    .signature { color: var(--gold); margin-top: 20px; font-family: Georgia, serif; font-style: italic; font-size: 1.3rem; }
    footer { text-align: center; color: #777; font-size: .75rem; padding: 15px 20px 35px; }
    footer strong { color: var(--red); letter-spacing: 1px; }
    .modal-backdrop { position: fixed; inset: 0; background: rgba(0,0,0,.82); z-index: 30; display: none; align-items: center; justify-content: center; padding: 20px; backdrop-filter: blur(7px); }
    .modal-backdrop.open { display: flex; }
    .modal { width: min(600px, 100%); max-height: 90vh; overflow: auto; position: relative; border-radius: 8px; padding: 30px; background: #181818; border: 1px solid #444; box-shadow: 0 25px 80px #000; }
    .modal-close { position: absolute; right: 13px; top: 12px; width: 34px; height: 34px; border-radius: 50%; border: 0; background: #333; color: white; font-size: 1.2rem; }
    .modal h2 { font-size: 1.7rem; margin: 8px 40px 10px 0; }
    .modal p { color: #ccc; white-space: pre-line; }
    .modal-label { color: var(--red); font-size: .7rem; font-weight: 900; letter-spacing: 2px; text-transform: uppercase; }
    .editor { width: min(650px, 100%); }
    .editor-grid { display: grid; grid-template-columns: 1fr 1fr; gap: 13px; }
    .field { display: flex; flex-direction: column; gap: 6px; margin: 10px 0; }
    .field.full { grid-column: 1 / -1; }
    .field label { color: #ccc; font-size: .78rem; font-weight: 700; }
    .field input, .field textarea { color: white; background: #262626; border: 1px solid #555; border-radius: 4px; padding: 10px 11px; outline: none; width: 100%; }
    .field input:focus, .field textarea:focus { border-color: #eee; }
    .field textarea { min-height: 110px; resize: vertical; }
    .editor-actions { display: flex; justify-content: flex-end; gap: 9px; margin-top: 16px; }
    .small-note { color: #888; font-size: .72rem; margin-top: 12px; }
    .toast { position: fixed; z-index: 50; left: 50%; bottom: 22px; transform: translate(-50%, 20px); opacity: 0; pointer-events: none; background: #f5f5f1; color: #111; padding: 10px 16px; border-radius: 4px; font-size: .85rem; font-weight: 700; transition: .25s; }
    .toast.show { opacity: 1; transform: translate(-50%, 0); }
    .sparkle { position: fixed; pointer-events: none; z-index: 40; font-size: 19px; animation: floatUp 1.8s ease-out forwards; }
    @keyframes floatUp { from { opacity: 1; transform: translateY(0) scale(.7) rotate(0); } to { opacity: 0; transform: translateY(-170px) scale(1.4) rotate(35deg); } }
    @media (max-width: 900px) { .gallery-grid { grid-template-columns: repeat(3, 1fr); } .hero { min-height: 650px; } }
    @media (max-width: 620px) {
      :root { --header-h: 62px; }
      .topbar { padding: 0 5%; }
      .nav-note { display: none; }
      .hero { min-height: 680px; height: 86vh; padding: 95px 6% 95px; background-position: center; }
      .hero::before { width: 85vw; right: -24%; top: 22%; }
      .hero::after { right: -8%; top: 22%; }
      h1 { letter-spacing: -2.5px; }
      .description { font-size: .94rem; }
      .content { margin-top: -45px; }
      .section { padding-left: 5%; padding-right: 5%; }
      .episode-row { grid-template-columns: 1fr; }
      .episode { min-height: 0; display: grid; grid-template-columns: 112px 1fr; }
      .episode-art { height: 100%; min-height: 125px; }
      .episode-art .symbol { font-size: 2.6rem; }
      .episode-body { align-self: center; }
      .episode-actions button { font-size: .7rem; padding: 6px 8px; }
      .gallery-grid { grid-template-columns: repeat(2, 1fr); gap: 8px; }
      .memory-tile { min-height: 140px; }
      .letter-section { padding: 30px 5% 40px; }
      .editor-grid { grid-template-columns: 1fr; gap: 0; }
      .field.full { grid-column: auto; }
      .modal { padding: 25px 20px; }
      .scene-photo-stage { grid-template-columns: 36px minmax(0, 1fr) 36px; gap: 5px; }
      .scene-photo-nav { width: 34px; height: 44px; font-size: 1.6rem; }
      .scene-view-image { height: 55vh; }
    }
  </style>
</head>
<body>
  <header class="topbar">
    <a class="brand" href="#top" aria-label="Loveflix home">LOVEFLIX<span>ORIGINAL</span></a>
    <div class="nav-right">
      <span class="nav-note">A little collection of us</span>
      <button class="ghost-btn" id="editBtn" type="button">✎ Personalize</button>
      <div class="profile" aria-hidden="true">♥</div>
    </div>
  </header>

  <main id="top">
    <section class="hero">
      <div class="hero-content">
        <div class="eyebrow">A story worth watching forever</div>
        <div class="series-line"><b>♥</b> LOVEFLIX PRESENTS</div>
        <h1 id="heroTitle">OUR<br>STORY</h1>
        <p class="hero-subtitle" id="heroSubtitle">Starring you & me. Forever.</p>
        <div class="metadata">
          <span class="match">♥ 100% Match</span><span id="anniversaryMeta">Our favourite day</span><span class="age">FOREVER</span><span>Romance</span>
        </div>
        <p class="description" id="heroDescription">One beautiful beginning, a thousand little moments, and a love story I never want to stop watching.</p>
        <div class="hero-actions">
          <button class="primary-btn" id="playBtn" type="button"><span>▶</span> Play our story</button>
          <button class="secondary-btn" id="moreBtn" type="button"><span>ⓘ</span> More details</button>
        </div>
      </div>
    </section>

    <div class="content">
      <section class="section" id="episodes">
        <div class="section-heading">
          <h2>Because every moment with you is a favourite</h2>
          <p>OUR TOP 3 EPISODES</p>
        </div>
        <div class="episode-row" id="episodeRow" aria-label="Your anniversary episodes"></div>
      </section>

      <section class="section" id="memories">
        <div class="section-heading">
          <h2>My favourite scenes</h2>
          <p>OPEN A SCENE TO VIEW PHOTOS · THEN EDIT</p>
        </div>
        <div class="gallery-grid" id="gallery" aria-label="Your editable favourite scenes"></div>
        <input id="sceneImageInput" type="file" accept="image/*" multiple hidden />
      </section>

      <section class="letter-section" id="letter">
        <div class="letter-card">
          <div class="letter-kicker">A note from my heart</div>
          <h2 id="letterTitle">To my favourite person</h2>
          <p id="letterMessage">Thank you for making ordinary days feel special and for filling my life with reasons to smile. Every memory with you is a scene I want to replay. Here's to everything we've shared and every beautiful chapter still waiting for us.</p>
          <div class="signature" id="signature">With all my love, — Your person ♥</div>
        </div>
      </section>
    </div>
  </main>

  <footer>MADE WITH <strong>♥</strong> · A LOVEFLIX ORIGINAL · OUR STORY, OUR FOREVER</footer>

  <div class="modal-backdrop" id="storyModal" role="dialog" aria-modal="true" aria-labelledby="modalTitle">
    <div class="modal">
      <button class="modal-close" type="button" aria-label="Close">×</button>
      <div class="modal-label" id="modalLabel">NOW PLAYING · LOVEFLIX ORIGINAL</div>
      <h2 id="modalTitle">Our story is my favourite story.</h2>
      <p id="modalText">Every laugh, every hug, every little adventure — I would choose it all again, as long as it is with you.</p>
      <button class="primary-btn" id="surpriseBtn" type="button">♥ Send a little love</button>
    </div>
  </div>

  <div class="modal-backdrop" id="editorModal" role="dialog" aria-modal="true" aria-labelledby="editorTitle">
    <div class="modal editor">
      <button class="modal-close" type="button" aria-label="Close">×</button>
      <div class="modal-label">MAKE THIS YOURS</div>
      <h2 id="editorTitle">Personalize your anniversary page</h2>
      <div class="editor-grid">
        <div class="field"><label for="yourName">Your name</label><input id="yourName" placeholder="Your name" /></div>
        <div class="field"><label for="herName">Her name</label><input id="herName" placeholder="Her name" /></div>
        <div class="field"><label for="dateInput">Your anniversary date</label><input id="dateInput" type="date" /></div>
        <div class="field"><label for="taglineInput">Short tagline</label><input id="taglineInput" placeholder="Starring you & me. Forever." /></div>
        <div class="field full"><label for="descriptionInput">Main message on the home screen</label><textarea id="descriptionInput" placeholder="Write a line about your love story..."></textarea></div>
        <div class="field full"><label for="letterInput">Your personal anniversary letter</label><textarea id="letterInput" placeholder="Write your heart out..."></textarea></div>
      </div>
      <div class="editor-actions">
        <button class="ghost-btn" id="resetBtn" type="button">Reset</button>
        <button class="primary-btn" id="saveBtn" type="button">Save changes</button>
      </div>
      <div class="small-note">Your text, photos, and videos are saved in this browser on this device. Use each scene to add multiple photos and each episode to add a video playlist.</div>
    </div>
  </div>
  <div class="modal-backdrop" id="sceneEditorModal" role="dialog" aria-modal="true" aria-labelledby="sceneEditorTitle">
    <div class="modal editor">
      <button class="modal-close" type="button" aria-label="Close">×</button>
      <div class="modal-label">YOUR MEMORY COLLECTION</div>
      <h2 id="sceneEditorTitle">Edit favourite scene</h2>
      <div class="field"><label for="sceneTitleInput">Scene title</label><input id="sceneTitleInput" maxlength="60" placeholder="e.g. Our first coffee date" /></div>
      <div class="field"><label for="sceneCaptionInput">Short caption</label><textarea id="sceneCaptionInput" maxlength="180" placeholder="Why is this moment special?" style="min-height:78px"></textarea></div>
      <div class="field"><label for="sceneSymbolInput">Small icon or emoji</label><input id="sceneSymbolInput" maxlength="8" placeholder="♥" /></div>
      <div class="field"><label>Photos for this scene</label><button id="sceneImageInputLabel" type="button" class="ghost-btn">＋ Select multiple photos</button><div id="scenePhotoPreviews" class="media-preview-grid"></div><div class="scene-image-help">Choose as many photos as you like. Remove any photo with the × button.</div></div>
      <div class="editor-actions">
        <button class="ghost-btn" id="removeSceneBtn" type="button">Delete scene</button>
        <button class="ghost-btn" id="cancelSceneBtn" type="button">Cancel</button>
        <button class="primary-btn" id="saveSceneBtn" type="button">Save scene</button>
      </div>
    </div>
  </div>

  <div class="modal-backdrop" id="sceneViewerModal" role="dialog" aria-modal="true" aria-labelledby="sceneViewerTitle">
    <div class="modal scene-viewer-modal">
      <button class="modal-close" type="button" aria-label="Close">×</button>
      <div class="modal-label">A FAVOURITE MEMORY</div>
      <h2 id="sceneViewerTitle">Our first memory</h2>
      <p id="sceneViewerCaption" class="scene-view-caption"></p>
      <div class="scene-photo-stage" id="scenePhotoStage">
        <button class="scene-photo-nav" id="previousScenePhotoBtn" type="button" aria-label="Previous photo">‹</button>
        <img id="sceneViewerImage" class="scene-view-image" alt="A favourite memory" />
        <button class="scene-photo-nav" id="nextScenePhotoBtn" type="button" aria-label="Next photo">›</button>
      </div>
      <div id="sceneViewerEmpty" class="scene-view-empty" hidden>No photos in this memory yet. Select “Edit this memory” to add photos.</div>
      <div id="scenePhotoCounter" class="scene-photo-counter">Photo 1 of 1</div>
      <div class="editor-actions"><button class="ghost-btn" id="editViewedSceneBtn" type="button">✎ Edit this memory</button></div>
    </div>
  </div>

  <div class="modal-backdrop" id="episodeEditorModal" role="dialog" aria-modal="true" aria-labelledby="episodeEditorTitle">
    <div class="modal editor">
      <button class="modal-close" type="button" aria-label="Close">×</button>
      <div class="modal-label">YOUR LOVE STORY SERIES</div>
      <h2 id="episodeEditorTitle">Add videos to episode</h2>
      <div class="editor-grid">
        <div class="field full"><label for="episodeTitleInput">Episode title</label><input id="episodeTitleInput" maxlength="70" /></div>
        <div class="field full"><label for="episodeCaptionInput">Episode description</label><textarea id="episodeCaptionInput" maxlength="220" style="min-height:78px"></textarea></div>
        <div class="field"><label for="episodeSymbolInput">Episode emoji</label><input id="episodeSymbolInput" maxlength="8" /></div>
      </div>
      <div class="field"><label>Videos for this episode</label><button id="episodeVideoInputLabel" type="button" class="ghost-btn">＋ Select video file(s)</button><input id="episodeVideoInput" type="file" accept="video/*" multiple hidden /><div id="episodeVideoPreviews" class="video-list"></div><div class="scene-image-help">You can add more than one video. They will play in order. Large video files use more browser storage.</div></div>
      <div class="editor-actions">
        <button class="ghost-btn" id="cancelEpisodeBtn" type="button">Cancel</button>
        <button class="primary-btn" id="saveEpisodeBtn" type="button">Save episode</button>
      </div>
    </div>
  </div>

  <div class="modal-backdrop" id="videoModal" role="dialog" aria-modal="true" aria-labelledby="playerTitle">
    <div class="modal video-modal">
      <button class="modal-close" type="button" aria-label="Close player">×</button>
      <div class="modal-label" id="playerLabel">NOW PLAYING · LOVEFLIX ORIGINAL</div>
      <h2 id="playerTitle">Our story</h2>
      <video id="episodeVideo" class="video-frame" controls playsinline preload="metadata"></video>
      <div id="playerTrack" class="player-track">Video 1</div>
      <div class="player-actions">
        <button class="ghost-btn" id="previousVideoBtn" type="button">‹ Previous</button>
        <button class="primary-btn" id="nextVideoBtn" type="button">Next ›</button>
      </div>
      <div id="playerQueueInfo" class="video-list"></div>
    </div>
  </div>

  <div class="toast" id="toast" role="status" aria-live="polite">Saved!</div>

  <script>
    const DEFAULTS = {
      yourName: "Your name", herName: "Her name", date: "",
      tagline: "Starring you & me. Forever.",
      description: "One beautiful beginning, a thousand little moments, and a love story I never want to stop watching.",
      letter: "Thank you for making ordinary days feel special and for filling my life with reasons to smile. Every memory with you is a scene I want to replay. Here's to everything we've shared and every beautiful chapter still waiting for us."
    };
    const STORAGE_KEY = "loveflix-anniversary-v1";
    const DB_NAME = "loveflix-media-library";
    const DB_VERSION = 1;
    const DEFAULT_SCENES = [
      { id: "scene-1", title: "Our first memory", caption: "A moment to remember", symbol: "♥", images: [] },
      { id: "scene-2", title: "Your smile", caption: "My favourite view", symbol: "☀", images: [] },
      { id: "scene-3", title: "Little adventures", caption: "Big happiness", symbol: "✦", images: [] },
      { id: "scene-4", title: "Late-night talks", caption: "Never-ending stories", symbol: "☾", images: [] },
      { id: "scene-5", title: "Just us", caption: "My happy place", symbol: "♡", images: [] }
    ];
    const DEFAULT_EPISODES = [
      { id: "episode-1", title: "The day it all started", caption: "Every great story has a beautiful first page.", symbol: "✨", videos: [] },
      { id: "episode-2", title: "Our everyday magic", caption: "The laughs, the talks, and the memories in between.", symbol: "🌙", videos: [] },
      { id: "episode-3", title: "My favourite future", caption: "More adventures, more memories, more us.", symbol: "♾️", videos: [] }
    ];
    let settings = { ...DEFAULTS };
    let scenes = DEFAULT_SCENES.map(scene => ({ ...scene }));
    let episodes = DEFAULT_EPISODES.map(episode => ({ ...episode }));
    let activeSceneId = null;
    let sceneDraftImages = [];
    let activeEpisodeId = null;
    let episodeDraftVideos = [];
    let mediaDBPromise = null;
    let playerQueue = [];
    let playerPosition = 0;
    let playerObjectUrl = null;
    let renderedObjectUrls = [];
    let viewedSceneId = null;
    let viewedPhotoIndex = 0;
    let sceneViewerObjectUrl = null;
    let sceneViewerLoadToken = 0;
    const $ = (id) => document.getElementById(id);

    function makeId(prefix) {
      return `${prefix}-${(window.crypto && crypto.randomUUID) ? crypto.randomUUID() : `${Date.now()}-${Math.random().toString(16).slice(2)}`}`;
    }
    function openMediaDB() {
      if (!('indexedDB' in window)) return Promise.reject(new Error('This browser does not support local media storage.'));
      if (!mediaDBPromise) mediaDBPromise = new Promise((resolve, reject) => {
        const request = indexedDB.open(DB_NAME, DB_VERSION);
        request.onupgradeneeded = () => {
          const db = request.result;
          if (!db.objectStoreNames.contains('media')) db.createObjectStore('media', { keyPath: 'id' });
        };
        request.onsuccess = () => resolve(request.result);
        request.onerror = () => reject(request.error || new Error('Could not open browser media storage.'));
      });
      return mediaDBPromise;
    }
    async function putMedia(id, blob) {
      const db = await openMediaDB();
      return new Promise((resolve, reject) => {
        const tx = db.transaction('media', 'readwrite');
        tx.objectStore('media').put({ id, blob });
        tx.oncomplete = () => resolve();
        tx.onerror = () => reject(tx.error || new Error('Could not save media.'));
        tx.onabort = () => reject(tx.error || new Error('Media save was cancelled.'));
      });
    }
    async function getMedia(id) {
      const db = await openMediaDB();
      return new Promise((resolve, reject) => {
        const tx = db.transaction('media', 'readonly');
        const request = tx.objectStore('media').get(id);
        request.onsuccess = () => resolve(request.result ? request.result.blob : null);
        request.onerror = () => reject(request.error || new Error('Could not read media.'));
      });
    }
    async function deleteMedia(id) {
      try {
        const db = await openMediaDB();
        await new Promise((resolve, reject) => {
          const tx = db.transaction('media', 'readwrite');
          tx.objectStore('media').delete(id);
          tx.oncomplete = resolve;
          tx.onerror = () => reject(tx.error);
        });
      } catch (error) { console.warn('Could not delete media item', error); }
    }
    function loadSaved() {
      try {
        const saved = JSON.parse(localStorage.getItem(STORAGE_KEY) || 'null');
        if (!saved || typeof saved !== 'object') return;
        settings = { ...DEFAULTS, ...(saved.settings || {}) };
        if (Array.isArray(saved.scenes)) {
          scenes = saved.scenes.map((scene, index) => ({
            id: scene.id || `scene-saved-${index}`,
            title: scene.title || `Our memory ${index + 1}`,
            caption: scene.caption || 'A moment with you ♥',
            symbol: scene.symbol || '♥',
            images: Array.isArray(scene.images) ? scene.images.map(item => ({ id: item.id, name: item.name || 'Photo', type: item.type || 'image/jpeg' })).filter(item => item.id) : [],
            legacyImage: typeof scene.image === 'string' ? scene.image : ''
          }));
        } else {
          const oldPhotos = Array.isArray(saved.photos) ? saved.photos : [];
          scenes = DEFAULT_SCENES.map(scene => ({ ...scene })).concat(oldPhotos.map((photo, index) => ({
            id: `scene-migrated-${index}`, title: photo.name || `Our memory ${index + 1}`,
            caption: 'A moment with you ♥', symbol: '♥', images: [], legacyImage: photo.data || ''
          })));
        }
        if (Array.isArray(saved.episodes)) {
          episodes = DEFAULT_EPISODES.map((defaultEpisode, index) => {
            const old = saved.episodes.find(item => item.id === defaultEpisode.id) || saved.episodes[index] || {};
            return {
              ...defaultEpisode, ...old, id: defaultEpisode.id,
              title: old.title || defaultEpisode.title,
              caption: old.caption || defaultEpisode.caption,
              symbol: old.symbol || defaultEpisode.symbol,
              videos: Array.isArray(old.videos) ? old.videos.map(item => ({ id: item.id, name: item.name || 'Video', type: item.type || 'video/mp4' })).filter(item => item.id) : []
            };
          });
        }
      } catch (error) { console.warn('Could not load saved Loveflix settings', error); }
    }
    async function migrateLegacyMedia() {
      for (const scene of scenes) {
        if (scene.legacyImage) {
          try {
            const blob = await (await fetch(scene.legacyImage)).blob();
            const item = { id: makeId('photo'), name: `${scene.title}.jpg`, type: blob.type || 'image/jpeg' };
            await putMedia(item.id, blob);
            scene.images = [...(scene.images || []), item];
          } catch (error) { console.warn('Could not migrate an older photo', error); }
          delete scene.legacyImage;
        }
      }
      saveAll();
    }
    function saveAll() {
      const storedScenes = scenes.map(scene => ({
        id: scene.id, title: scene.title, caption: scene.caption, symbol: scene.symbol,
        images: (scene.images || []).map(({ id, name, type }) => ({ id, name, type }))
      }));
      const storedEpisodes = episodes.map(episode => ({
        id: episode.id, title: episode.title, caption: episode.caption, symbol: episode.symbol,
        videos: (episode.videos || []).map(({ id, name, type }) => ({ id, name, type }))
      }));
      try { localStorage.setItem(STORAGE_KEY, JSON.stringify({ settings, scenes: storedScenes, episodes: storedEpisodes })); }
      catch (error) { showToast('Could not save text settings. Your browser storage may be full.'); }
    }
    function formatDate(value) {
      if (!value) return 'Our favourite day';
      const date = new Date(value + 'T00:00:00');
      return Number.isNaN(date.getTime()) ? 'Our favourite day' : date.toLocaleDateString(undefined, { day: 'numeric', month: 'long', year: 'numeric' });
    }
    function escapeHtml(value) {
      return String(value).replace(/[&<>"']/g, char => ({ '&': '&amp;', '<': '&lt;', '>': '&gt;', '"': '&quot;', "'": '&#39;' })[char]);
    }
    function applySettings() {
      const her = settings.herName.trim() || 'Your favourite person';
      const yours = settings.yourName.trim() || 'Your person';
      $('heroTitle').innerHTML = settings.herName.trim() ? `${escapeHtml(her)}<br>&amp; YOU` : 'OUR<br>STORY';
      $('heroSubtitle').textContent = settings.tagline || DEFAULTS.tagline;
      $('heroDescription').textContent = settings.description || DEFAULTS.description;
      $('anniversaryMeta').textContent = formatDate(settings.date);
      $('letterTitle').textContent = `To ${her}, my favourite person`;
      $('letterMessage').textContent = settings.letter || DEFAULTS.letter;
      $('signature').textContent = `With all my love, ${yours} ♥`;
      document.title = `LOVEFLIX — ${her} & ${yours}`;
      renderScenes();
      renderEpisodes();
    }
    function openModal(id) { $(id).classList.add('open'); document.body.style.overflow = 'hidden'; }
    function closeModal(modal) {
      if (!modal) return;
      modal.classList.remove('open');
      if (modal.id === 'videoModal') {
        const videoElement = $('episodeVideo');
        videoElement.pause(); videoElement.removeAttribute('src'); videoElement.load();
        if (playerObjectUrl) { URL.revokeObjectURL(playerObjectUrl); playerObjectUrl = null; }
      }
      if (modal.id === 'sceneViewerModal') clearSceneViewerPhoto();
      if (![...document.querySelectorAll('.modal-backdrop')].some(el => el.classList.contains('open'))) document.body.style.overflow = '';
    }
    function showToast(message) {
      $('toast').textContent = message; $('toast').classList.add('show');
      clearTimeout(showToast.timer); showToast.timer = setTimeout(() => $('toast').classList.remove('show'), 2600);
    }
    function clearRenderedUrls() {
      renderedObjectUrls.forEach(url => URL.revokeObjectURL(url));
      renderedObjectUrls = [];
    }
    async function setImageFromMedia(img, mediaItem) {
      try {
        const blob = mediaItem.blob || await getMedia(mediaItem.id);
        if (!blob) return;
        const url = URL.createObjectURL(blob); renderedObjectUrls.push(url);
        img.src = url;
      } catch (error) { console.warn('Could not preview photo', error); }
    }
    function renderScenes() {
      clearRenderedUrls();
      const gallery = $('gallery'); gallery.innerHTML = '';
      scenes.forEach(scene => {
        const tile = document.createElement('button');
        tile.type = 'button'; tile.className = `memory-tile scene-tile${scene.images && scene.images.length ? ' has-image' : ''}`;
        tile.setAttribute('aria-label', `Edit scene: ${scene.title}`); tile.title = 'Click to view photos in this memory';
        if (scene.images && scene.images.length) {
          const img = document.createElement('img'); img.alt = scene.title; tile.appendChild(img);
          setImageFromMedia(img, scene.images[0]);
          if (scene.images.length > 1) {
            const count = document.createElement('span'); count.className = 'photo-count'; count.textContent = `▧ ${scene.images.length} photos`; tile.appendChild(count);
          }
        }
        const content = document.createElement('div'); content.className = 'tile-content';
        const symbol = document.createElement('span'); symbol.className = 'heart'; symbol.textContent = scene.symbol || '♥';
        const title = document.createElement('strong'); title.textContent = scene.title;
        const caption = document.createElement('small'); caption.textContent = scene.caption;
        content.append(symbol, title, caption); tile.appendChild(content);
        tile.addEventListener('click', () => openSceneViewer(scene.id)); gallery.appendChild(tile);
      });
      const addTile = document.createElement('button');
      addTile.type = 'button'; addTile.className = 'memory-tile add-tile';
      addTile.innerHTML = '<span class="plus">＋</span><strong>Add a favourite scene</strong><span>Choose multiple photos</span>';
      addTile.addEventListener('click', () => openSceneEditor()); gallery.appendChild(addTile);
    }
    function renderEpisodes() {
      const row = $('episodeRow'); row.innerHTML = '';
      episodes.forEach((episode, index) => {
        const card = document.createElement('article'); card.className = 'episode';
        const art = document.createElement('div'); art.className = 'episode-art';
        const symbol = document.createElement('span'); symbol.className = 'symbol'; symbol.textContent = episode.symbol || '♥'; art.appendChild(symbol);
        const body = document.createElement('div'); body.className = 'episode-body';
        const tag = document.createElement('div'); tag.className = 'episode-tag'; tag.textContent = `Episode 0${index + 1} · ${['The beginning', 'The little things', 'To be continued'][index] || 'Our story'}`;
        const title = document.createElement('h3'); title.textContent = episode.title;
        const caption = document.createElement('p'); caption.textContent = episode.caption;
        const actions = document.createElement('div'); actions.className = 'episode-actions';
        const play = document.createElement('button'); play.className = 'episode-play'; play.type = 'button'; play.textContent = `▶ Play${episode.videos.length ? ` · ${episode.videos.length}` : ''}`;
        play.addEventListener('click', () => playEpisode(index, false));
        const edit = document.createElement('button'); edit.type = 'button'; edit.textContent = '✎ Add / edit videos';
        edit.addEventListener('click', () => openEpisodeEditor(episode.id));
        actions.append(play, edit); body.append(tag, title, caption, actions); card.append(art, body); row.appendChild(card);
      });
    }
    async function compressImage(file) {
      const bitmap = await createImageBitmap(file);
      const max = 1600; const scale = Math.min(1, max / Math.max(bitmap.width, bitmap.height));
      const canvas = document.createElement('canvas'); canvas.width = Math.max(1, Math.round(bitmap.width * scale)); canvas.height = Math.max(1, Math.round(bitmap.height * scale));
      const ctx = canvas.getContext('2d'); ctx.drawImage(bitmap, 0, 0, canvas.width, canvas.height); bitmap.close && bitmap.close();
      const blob = await new Promise((resolve, reject) => canvas.toBlob(result => result ? resolve(result) : reject(new Error('Could not compress image')), 'image/jpeg', .82));
      return blob;
    }

    $('editBtn').addEventListener('click', () => {
      $('yourName').value = settings.yourName; $('herName').value = settings.herName;
      $('dateInput').value = settings.date; $('taglineInput').value = settings.tagline;
      $('descriptionInput').value = settings.description; $('letterInput').value = settings.letter;
      openModal('editorModal');
    });
    $('saveBtn').addEventListener('click', () => {
      settings = {
        yourName: $('yourName').value.trim(), herName: $('herName').value.trim(), date: $('dateInput').value,
        tagline: $('taglineInput').value.trim(), description: $('descriptionInput').value.trim(), letter: $('letterInput').value.trim()
      };
      saveAll(); applySettings(); closeModal($('editorModal')); showToast('Your love story has been updated ♥');
    });
    $('resetBtn').addEventListener('click', () => {
      if (!confirm('Reset your text to the original sample? Your photos and videos will stay.')) return;
      settings = { ...DEFAULTS }; saveAll(); applySettings(); closeModal($('editorModal')); showToast('Sample text restored');
    });

    function clearSceneViewerPhoto() {
      sceneViewerLoadToken++;
      if (sceneViewerObjectUrl) {
        URL.revokeObjectURL(sceneViewerObjectUrl);
        sceneViewerObjectUrl = null;
      }
      $('sceneViewerImage').removeAttribute('src');
    }
    async function showScenePhoto(index) {
      const scene = scenes.find(item => item.id === viewedSceneId); if (!scene) return;
      const photos = scene.images || [];
      $('sceneViewerTitle').textContent = scene.title;
      $('sceneViewerCaption').textContent = scene.caption;
      const hasPhotos = photos.length > 0;
      $('scenePhotoStage').hidden = !hasPhotos;
      $('sceneViewerEmpty').hidden = hasPhotos;
      $('scenePhotoCounter').hidden = !hasPhotos;
      $('previousScenePhotoBtn').disabled = photos.length < 2;
      $('nextScenePhotoBtn').disabled = photos.length < 2;
      if (!hasPhotos) {
        clearSceneViewerPhoto();
        $('scenePhotoCounter').textContent = '';
        $('sceneViewerEmpty').textContent = 'No photos in this memory yet. Select “Edit this memory” to add photos.';
        return;
      }
      viewedPhotoIndex = ((index % photos.length) + photos.length) % photos.length;
      const item = photos[viewedPhotoIndex];
      $('scenePhotoCounter').textContent = `Photo ${viewedPhotoIndex + 1} of ${photos.length}${item.name ? ` · ${item.name}` : ''}`;
      const loadToken = ++sceneViewerLoadToken;
      if (sceneViewerObjectUrl) {
        URL.revokeObjectURL(sceneViewerObjectUrl);
        sceneViewerObjectUrl = null;
      }
      const image = $('sceneViewerImage');
      image.alt = item.name || `${scene.title}, photo ${viewedPhotoIndex + 1}`;
      image.removeAttribute('src');
      try {
        const blob = item.blob || await getMedia(item.id);
        if (!blob) throw new Error('Photo file is not available in this browser.');
        const url = URL.createObjectURL(blob);
        if (loadToken !== sceneViewerLoadToken) { URL.revokeObjectURL(url); return; }
        sceneViewerObjectUrl = url;
        image.src = url;
      } catch (error) {
        if (loadToken !== sceneViewerLoadToken) return;
        console.warn('Could not open memory photo', error);
        $('sceneViewerEmpty').hidden = false;
        $('sceneViewerEmpty').textContent = 'This photo could not be opened. It may have been removed from this browser. Try adding it again in Edit this memory.';
        $('scenePhotoStage').hidden = true;
        $('scenePhotoCounter').hidden = true;
      }
    }
    async function openSceneViewer(sceneId) {
      const scene = scenes.find(item => item.id === sceneId); if (!scene) return;
      viewedSceneId = sceneId;
      viewedPhotoIndex = 0;
      openModal('sceneViewerModal');
      await showScenePhoto(0);
    }
    $('previousScenePhotoBtn').addEventListener('click', () => showScenePhoto(viewedPhotoIndex - 1));
    $('nextScenePhotoBtn').addEventListener('click', () => showScenePhoto(viewedPhotoIndex + 1));
    $('editViewedSceneBtn').addEventListener('click', () => {
      const id = viewedSceneId; closeModal($('sceneViewerModal')); openSceneEditor(id);
    });

    function openSceneEditor(sceneId = null) {
      activeSceneId = sceneId;
      const scene = scenes.find(item => item.id === sceneId);
      $('sceneEditorTitle').textContent = scene ? 'Edit favourite scene' : 'Add a favourite scene';
      $('sceneTitleInput').value = scene ? scene.title : '';
      $('sceneCaptionInput').value = scene ? scene.caption : '';
      $('sceneSymbolInput').value = scene ? scene.symbol : '♥';
      sceneDraftImages = scene ? (scene.images || []).map(item => ({ ...item })) : [];
      $('removeSceneBtn').style.display = scene ? 'inline-flex' : 'none';
      renderSceneDraftImages(); openModal('sceneEditorModal');
      setTimeout(() => $('sceneTitleInput').focus(), 60);
    }
    async function renderSceneDraftImages() {
      const host = $('scenePhotoPreviews'); host.innerHTML = '';
      for (let index = 0; index < sceneDraftImages.length; index++) {
        const item = sceneDraftImages[index];
        const wrapper = document.createElement('div'); wrapper.className = 'media-preview-item';
        const img = document.createElement('img'); img.alt = item.name || `Photo ${index + 1}`;
        const name = document.createElement('span'); name.className = 'media-name'; name.textContent = item.name || `Photo ${index + 1}`;
        const remove = document.createElement('button'); remove.type = 'button'; remove.className = 'remove-media'; remove.textContent = '×'; remove.setAttribute('aria-label', 'Remove this photo');
        remove.addEventListener('click', () => { sceneDraftImages.splice(index, 1); renderSceneDraftImages(); });
        wrapper.append(img, name, remove); host.appendChild(wrapper);
        await setImageFromMedia(img, item);
      }
      if (!sceneDraftImages.length) host.innerHTML = '<span class="scene-image-help">No photos selected yet.</span>';
    }
    $('sceneImageInputLabel').addEventListener('click', () => $('sceneImageInput').click());
    $('sceneImageInput').addEventListener('change', async event => {
      const files = [...(event.target.files || [])]; if (!files.length) return;
      let added = 0;
      for (const file of files) {
        if (!file.type.startsWith('image/')) continue;
        try {
          const blob = await compressImage(file);
          sceneDraftImages.push({ id: makeId('photo'), name: file.name, type: 'image/jpeg', blob }); added++;
        } catch (error) { console.warn('Could not process photo', file.name, error); }
      }
      await renderSceneDraftImages();
      showToast(added ? `${added} photo${added > 1 ? 's' : ''} added ♥` : 'No supported photos selected.');
      event.target.value = '';
    });
    $('saveSceneBtn').addEventListener('click', async () => {
      const title = $('sceneTitleInput').value.trim();
      if (!title) { showToast('Please give this scene a title.'); $('sceneTitleInput').focus(); return; }
      const existing = scenes.find(item => item.id === activeSceneId);
      const images = [];
      try {
        for (const item of sceneDraftImages) {
          if (item.blob) await putMedia(item.id, item.blob);
          images.push({ id: item.id, name: item.name, type: item.type || 'image/jpeg' });
        }
      } catch (error) { showToast('Could not save photos. Check browser storage space.'); return; }
      const scene = {
        id: existing ? existing.id : makeId('scene'), title,
        caption: $('sceneCaptionInput').value.trim() || 'A moment with you ♥',
        symbol: $('sceneSymbolInput').value.trim() || '♥', images
      };
      const retained = new Set(images.map(item => item.id));
      (existing?.images || []).forEach(item => { if (!retained.has(item.id)) deleteMedia(item.id); });
      if (existing) scenes = scenes.map(item => item.id === existing.id ? scene : item); else scenes.push(scene);
      saveAll(); renderScenes(); closeModal($('sceneEditorModal')); showToast('Favourite scene saved ♥');
    });
    $('removeSceneBtn').addEventListener('click', async () => {
      if (!activeSceneId || !confirm('Delete this favourite scene and its photos?')) return;
      const existing = scenes.find(item => item.id === activeSceneId);
      for (const item of existing?.images || []) await deleteMedia(item.id);
      scenes = scenes.filter(item => item.id !== activeSceneId);
      saveAll(); renderScenes(); closeModal($('sceneEditorModal')); showToast('Scene deleted');
    });
    $('cancelSceneBtn').addEventListener('click', () => closeModal($('sceneEditorModal')));

    function openEpisodeEditor(episodeId) {
      activeEpisodeId = episodeId;
      const episode = episodes.find(item => item.id === episodeId);
      if (!episode) return;
      $('episodeEditorTitle').textContent = `Edit Episode 0${episodes.indexOf(episode) + 1}`;
      $('episodeTitleInput').value = episode.title;
      $('episodeCaptionInput').value = episode.caption;
      $('episodeSymbolInput').value = episode.symbol || '♥';
      episodeDraftVideos = (episode.videos || []).map(item => ({ ...item }));
      renderEpisodeDraftVideos(); openModal('episodeEditorModal');
    }
    function renderEpisodeDraftVideos() {
      const host = $('episodeVideoPreviews'); host.innerHTML = '';
      if (!episodeDraftVideos.length) { host.textContent = 'No videos selected yet.'; return; }
      episodeDraftVideos.forEach((item, index) => {
        const row = document.createElement('div'); row.style.cssText = 'display:flex;align-items:center;justify-content:space-between;gap:10px;padding:7px 0;border-bottom:1px solid #333;';
        const label = document.createElement('span'); label.textContent = `${index + 1}. ${item.name}`; label.style.cssText = 'overflow:hidden;text-overflow:ellipsis;white-space:nowrap;';
        const remove = document.createElement('button'); remove.type = 'button'; remove.className = 'ghost-btn'; remove.textContent = 'Remove';
        remove.addEventListener('click', () => { episodeDraftVideos.splice(index, 1); renderEpisodeDraftVideos(); });
        row.append(label, remove); host.appendChild(row);
      });
    }
    $('episodeVideoInputLabel').addEventListener('click', () => $('episodeVideoInput').click());
    $('episodeVideoInput').addEventListener('change', event => {
      const files = [...(event.target.files || [])];
      files.forEach(file => { if (file.type.startsWith('video/')) episodeDraftVideos.push({ id: makeId('video'), name: file.name, type: file.type || 'video/mp4', blob: file }); });
      renderEpisodeDraftVideos(); if (files.length) showToast(`${files.length} video file${files.length > 1 ? 's' : ''} added`);
      event.target.value = '';
    });
    $('saveEpisodeBtn').addEventListener('click', async () => {
      const episode = episodes.find(item => item.id === activeEpisodeId); if (!episode) return;
      const title = $('episodeTitleInput').value.trim();
      if (!title) { showToast('Please enter an episode title.'); $('episodeTitleInput').focus(); return; }
      const videos = [];
      try {
        for (const item of episodeDraftVideos) {
          if (item.blob) await putMedia(item.id, item.blob);
          videos.push({ id: item.id, name: item.name, type: item.type || 'video/mp4' });
        }
      } catch (error) { showToast('Could not save video. The file may be too large for browser storage.'); return; }
      const retained = new Set(videos.map(item => item.id));
      (episode.videos || []).forEach(item => { if (!retained.has(item.id)) deleteMedia(item.id); });
      episode.title = title;
      episode.caption = $('episodeCaptionInput').value.trim() || 'A beautiful chapter of our story.';
      episode.symbol = $('episodeSymbolInput').value.trim() || '♥';
      episode.videos = videos;
      saveAll(); renderEpisodes(); closeModal($('episodeEditorModal')); showToast('Episode saved. Ready to play! ♥');
    });
    $('cancelEpisodeBtn').addEventListener('click', () => closeModal($('episodeEditorModal')));

    function showStoryText() {
      const her = settings.herName.trim() || 'my favourite person';
      const yours = settings.yourName.trim() || 'your person';
      $('modalLabel').textContent = 'NOW PLAYING · LOVEFLIX ORIGINAL';
      $('modalTitle').textContent = `Happy anniversary, ${her}.`;
      $('modalText').textContent = `Dear ${her},\n\nOut of all the stories in the world, getting to live this one with you is my favourite. Thank you for every smile, every little moment, and every memory we have made. I would choose you in every season, in every lifetime, and in every episode still to come.\n\nForever yours,\n${yours} ♥`;
      openModal('storyModal');
    }
    function showEpisodeWithoutVideo(index) {
      const episode = episodes[index];
      $('modalLabel').textContent = `EPISODE 0${index + 1} · LOVEFLIX ORIGINAL`;
      $('modalTitle').textContent = episode.title;
      $('modalText').textContent = `${episode.caption}\n\nNo video has been added to this episode yet. Choose “Add / edit videos” on this episode card to upload one or more videos.`;
      openModal('storyModal');
    }
    async function playEpisode(index, playSeries = false) {
      const queueEpisodes = playSeries ? episodes.slice(index) : [episodes[index]];
      playerQueue = queueEpisodes.flatMap((episode, localIndex) => episode.videos.map((video, videoIndex) => ({ episode, video, episodeIndex: episodes.indexOf(episode), videoIndex })));
      if (!playerQueue.length) {
        if (playSeries) showStoryText(); else showEpisodeWithoutVideo(index);
        return;
      }
      playerPosition = 0;
      openModal('videoModal');
      await loadPlayerItem();
    }
    async function loadPlayerItem() {
      const item = playerQueue[playerPosition]; if (!item) return;
      const videoElement = $('episodeVideo');
      videoElement.pause(); videoElement.removeAttribute('src'); videoElement.load();
      if (playerObjectUrl) { URL.revokeObjectURL(playerObjectUrl); playerObjectUrl = null; }
      $('playerLabel').textContent = `NOW PLAYING · EPISODE 0${item.episodeIndex + 1}`;
      $('playerTitle').textContent = item.episode.title;
      $('playerTrack').textContent = `Video ${item.videoIndex + 1} of ${item.episode.videos.length} · ${item.video.name}`;
      $('playerQueueInfo').textContent = playerQueue.length > 1 ? `Your playlist: ${playerPosition + 1} of ${playerQueue.length} videos${playerQueue.length > 1 ? ' · Videos play in order' : ''}` : 'Loveflix original';
      $('previousVideoBtn').disabled = playerPosition === 0;
      $('nextVideoBtn').textContent = playerPosition === playerQueue.length - 1 ? 'Finish ♥' : 'Next ›';
      try {
        const blob = await getMedia(item.video.id);
        if (!blob) throw new Error('Video file is missing from this browser.');
        playerObjectUrl = URL.createObjectURL(blob);
        videoElement.src = playerObjectUrl; videoElement.load();
        const playPromise = videoElement.play();
        if (playPromise && typeof playPromise.catch === 'function') playPromise.catch(() => showToast('Press ▶ on the video to start playback.'));
      } catch (error) {
        console.error(error); showToast('Could not load this video. It may have been cleared from browser storage.');
      }
    }
    async function movePlayer(direction) {
      const next = playerPosition + direction;
      if (next < 0) return;
      if (next >= playerQueue.length) { closeModal($('videoModal')); showToast('That was our story. More beautiful memories ahead ♥'); return; }
      playerPosition = next; await loadPlayerItem();
    }
    $('previousVideoBtn').addEventListener('click', () => movePlayer(-1));
    $('nextVideoBtn').addEventListener('click', () => movePlayer(1));
    $('episodeVideo').addEventListener('ended', () => movePlayer(1));
    $('playBtn').addEventListener('click', () => playEpisode(0, true));
    $('moreBtn').addEventListener('click', () => $('episodes').scrollIntoView({ behavior: 'smooth' }));

    $('surpriseBtn').addEventListener('click', () => {
      const symbols = ['♥', '♡', '✦', '💗', '✨'];
      for (let i = 0; i < 24; i++) {
        const el = document.createElement('span'); el.className = 'sparkle'; el.textContent = symbols[Math.floor(Math.random() * symbols.length)];
        el.style.left = `${8 + Math.random() * 84}%`; el.style.top = `${55 + Math.random() * 35}%`; el.style.animationDelay = `${Math.random() * .5}s`;
        document.body.appendChild(el); setTimeout(() => el.remove(), 2400);
      }
      showToast('A little extra love, just for you ♥');
    });
    document.querySelectorAll('.modal-close').forEach(button => button.addEventListener('click', () => closeModal(button.closest('.modal-backdrop'))));
    document.querySelectorAll('.modal-backdrop').forEach(backdrop => backdrop.addEventListener('click', event => { if (event.target === backdrop) closeModal(backdrop); }));
    document.addEventListener('keydown', event => {
      if (event.key === 'Escape') document.querySelectorAll('.modal-backdrop.open').forEach(closeModal);
      if ($('sceneViewerModal').classList.contains('open')) {
        if (event.key === 'ArrowLeft') { event.preventDefault(); showScenePhoto(viewedPhotoIndex - 1); }
        if (event.key === 'ArrowRight') { event.preventDefault(); showScenePhoto(viewedPhotoIndex + 1); }
      }
    });

    async function initLoveflix() {
      loadSaved();
      try { await openMediaDB(); await migrateLegacyMedia(); }
      catch (error) { console.error(error); showToast('Browser media storage is unavailable. Try opening this page in Chrome or Edge.'); }
      applySettings();
    }
    initLoveflix();
  </script>
</body>
</html>






















































